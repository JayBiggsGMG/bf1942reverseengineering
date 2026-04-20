/*
 * Program: BF1942_r.exe
 * Function: FUN_0060162d
 * Entry: 0060162d
 * Naming: address-based
 */


void FUN_0060162d(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  
  piVar1 = param_1;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  FUN_005fd223(param_1);
  uVar3 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  if (iVar2 != 1) {
    do {
      fVar4 = (float10)(**(code **)(*piVar1 + 0x28))(uVar3);
      param_1 = (int *)(float)(fVar4 * fVar4);
      thunk_FUN_00483824(&param_1);
      uVar3 = uVar3 + 1;
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
    } while (uVar3 < iVar2 - 1U);
  }
  return;
}


