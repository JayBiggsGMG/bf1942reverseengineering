/*
 * Program: BF1942_r.exe
 * Function: FUN_006017d0
 * Entry: 006017d0
 * Naming: address-based
 */


void FUN_006017d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  
  piVar1 = param_1;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  fVar4 = (float10)FUN_005f4017();
  *(float *)(in_ECX + 0x3c) = (float)fVar4;
  FUN_005fd223(piVar1);
  uVar3 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x30))();
  if (iVar2 != 1) {
    do {
      fVar4 = (float10)(**(code **)(*piVar1 + 0x2c))(uVar3);
      param_1 = (int *)(float)fVar4;
      thunk_FUN_00483824(&param_1);
      uVar3 = uVar3 + 1;
      iVar2 = (**(code **)(*piVar1 + 0x30))();
    } while (uVar3 < iVar2 - 1U);
  }
  return;
}


