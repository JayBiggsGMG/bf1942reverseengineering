// Function: FUN_005f8e70
// Address: 005f8e70


void FUN_005f8e70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = (**(code **)(*DAT_0097d764 + 0x28))();
    piVar1 = *(int **)(iVar3 + 4);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      piVar1 = (int *)piVar2[4];
      if (piVar1[0x13] == param_1) {
        (**(code **)(*piVar1 + 0x14))();
      }
      FUN_00742f70();
      piVar1 = *(int **)(iVar3 + 4);
    }
    (**(code **)(*DAT_0097d768 + 0x34))(param_1);
    iVar3 = (**(code **)(*DAT_0097d768 + 0x44))();
    if (param_1 == iVar3) {
                    /* WARNING: Could not recover jumptable at 0x005f8ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_0097d768 + 0x48))();
      return;
    }
  }
  return;
}


