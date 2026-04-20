/*
 * Program: BF1942_r.exe
 * Function: FUN_008473d4
 * Entry: 008473d4
 * Naming: address-based
 */


uint FUN_008473d4(int *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  if (uVar1 == 0) {
    uVar1 = (uint)(param_1[5] == *(int *)(in_ECX + 0x14));
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


