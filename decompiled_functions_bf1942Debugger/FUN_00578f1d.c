/*
 * Program: BF1942_r.exe
 * Function: FUN_00578f1d
 * Entry: 00578f1d
 * Naming: address-based
 */


void FUN_00578f1d(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  piVar1 = param_1;
  if (*(int *)(in_ECX + 0x16c) == 0) {
    thunk_FUN_0042dbc5(0,0);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x78))();
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*piVar1 + 0x78))();
      FUN_00578f1d(uVar3);
    }
    if (piVar1[0x15] != 0) {
      FUN_00578f1d(piVar1[0x15]);
    }
    for (puVar4 = *(undefined4 **)(in_ECX + 0x174); puVar4 != *(undefined4 **)(in_ECX + 0x178);
        puVar4 = puVar4 + 1) {
      if ((int *)*puVar4 == piVar1) {
        return;
      }
    }
    FUN_004e1030(&param_1);
  }
  return;
}


