/*
 * Program: BF1942_r.exe
 * Function: FUN_006b65a5
 * Entry: 006b65a5
 * Naming: address-based
 */


void FUN_006b65a5(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*DAT_00c285d4 + 0x28))();
  piVar1 = *(int **)(iVar4 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (*(int *)(iVar3 + 0x4c) == param_1) {
      FUN_006b6305(iVar3);
    }
    thunk_FUN_0042936f();
    piVar1 = *(int **)(iVar4 + 4);
  }
  return;
}


