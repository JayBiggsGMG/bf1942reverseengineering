/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_008ff599
 * Entry: 008ff62c
 * Naming: address-based
 */


int * thunk_FUN_008ff599(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 unaff_EDI;
  
  if ((param_1 == (int *)0x0) || (iVar2 = (**(code **)(*param_1 + 0x18))(), iVar2 == 0)) {
    FUN_008ff2b5();
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x28))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x18))(param_1);
    }
    else {
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x30) + 0x28))();
      if (cVar1 != '\0') {
        piVar3 = (int *)(**(code **)(*param_1 + 4))();
        (**(code **)(*piVar3 + 0x10))();
        return param_1;
      }
      (**(code **)(*param_1 + 0x18))(unaff_EDI);
    }
    FUN_008ff2b5();
  }
  return (int *)0x0;
}


