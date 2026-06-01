# Branch Prediction — Arquitetura de Computadores

## Compilar e executar via linha de comando

Crie a pasta `output/` e compile todos os programas:

```powershell
New-Item -ItemType Directory -Force output
gcc -o output/loop_simples.exe   loop_simples.c
gcc -o output/loop_aninhado.exe  loop_aninhado.c
gcc -o output/alternado.exe      alternado.c
gcc -o output/aleatorio.exe      aleatorio.c
```

Execute cada um:

```powershell
.\output\loop_simples.exe
.\output\loop_aninhado.exe
.\output\alternado.exe
.\output\aleatorio.exe
```

## Executar via VS Code

Instale as extensões:
- **C/C++** (Microsoft)
- **C/C++ Compile Run**

Abra qualquer arquivo `.c` e clique no botão **Run C/C++ File** (▷) no canto superior direito do editor para compilar e executar.
