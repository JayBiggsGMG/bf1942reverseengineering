// Function: FUN_00485c00
// Address: 00485c00


void __thiscall FUN_00485c00(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != *(int **)(param_1 + 0x38)) {
    while (param_2 != *piVar3) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x38)) {
        return;
      }
    }
    piVar1 = *(int **)(param_1 + 0x38);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -4;
    *(undefined1 *)(param_1 + 0x40) = 1;
  }
  return;
}


