/*
 * Program: BF1942_r.exe
 * Function: FUN_005b7fb4
 * Entry: 005b7fb4
 * Naming: address-based
 */


void FUN_005b7fb4(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  
  piVar1 = param_1;
  FUN_005fd223(param_1);
  uVar4 = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  uVar2 = (**(code **)(*piVar1 + 0x38))();
  *(undefined1 *)(in_ECX + 0x29) = uVar2;
  DAT_00c4c5b8 = 0;
  iVar3 = (**(code **)(*piVar1 + 0x30))();
  if (iVar3 != 1) {
    do {
      fVar5 = (float10)(**(code **)(*piVar1 + 0x2c))(uVar4);
      param_1 = (int *)(float)(fVar5 * fVar5);
      thunk_FUN_00483824(&param_1);
      uVar4 = uVar4 + 1;
      iVar3 = (**(code **)(*piVar1 + 0x30))();
    } while (uVar4 < iVar3 - 1U);
  }
  return;
}


