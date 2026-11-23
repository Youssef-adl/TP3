# Compilation separee puis edition de liens du projet gestion_ecole.
# Usage : powershell -ExecutionPolicy Bypass -File .\build.ps1

$ErrorActionPreference = 'Stop'
Set-Location -Path $PSScriptRoot

# --- 1. Localisation du compilateur -----------------------------------------
$gcc = $null
foreach ($candidat in @('gcc', 'C:\msys64\ucrt64\bin\gcc.exe')) {
    $commande = Get-Command $candidat -ErrorAction SilentlyContinue
    if ($commande) { $gcc = $commande.Source; break }
}
if (-not $gcc) {
    throw "gcc introuvable : ajoutez C:\msys64\ucrt64\bin au PATH."
}

# --- 2. Preparation du dossier de sortie ------------------------------------
New-Item -ItemType Directory -Force build | Out-Null

$cflags = @('-std=c11', '-Wall', '-Wextra', '-pedantic', '-Iinclude')

function Invoke-Etape {
    param([string]$Nom, [scriptblock]$Action)
    & $Action
    if ($LASTEXITCODE -ne 0) { throw "Echec de l'etape : $Nom" }
    Write-Host "[OK] $Nom"
}

# --- 3. Compilation separee (-c) avec inclusion forcee (-include) -----------
Invoke-Etape 'compilation main.c' {
    & $gcc @cflags -c src/main.c -o build/main.o `
        -include include/etudiant.h -include include/stats.h
}

Invoke-Etape 'compilation etudiant.c' {
    & $gcc @cflags -c src/etudiant.c -o build/etudiant.o `
        -include include/etudiant.h
}

Invoke-Etape 'compilation stats.c' {
    & $gcc @cflags -c src/stats.c -o build/stats.o `
        -include include/stats.h
}

# --- 4. Edition de liens ----------------------------------------------------
Invoke-Etape 'edition de liens' {
    & $gcc build/main.o build/etudiant.o build/stats.o -o build/gestion_scolaire
}

Write-Host "Build termine : build/gestion_scolaire.exe"
