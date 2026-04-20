/*
 * Program: BF1942_r.exe
 * Function: FUN_00688a37
 * Entry: 00688a37
 * Naming: address-based
 */


void FUN_00688a37(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = (**(code **)(*DAT_00c285d4 + 0x28))();
    piVar1 = *(int **)(iVar3 + 4);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      piVar1 = (int *)piVar2[4];
      if (piVar1[0x13] == param_1) {
        (**(code **)(*piVar1 + 0x14))();
      }
      thunk_FUN_0042936f();
      piVar1 = *(int **)(iVar3 + 4);
    }
    (**(code **)(*DAT_00c285d8 + 0x34))(param_1);
    iVar3 = (**(code **)(*DAT_00c285d8 + 0x44))();
    if (param_1 == iVar3) {
      (**(code **)(*DAT_00c285d8 + 0x48))(0);
    }
  }
  return;
}


