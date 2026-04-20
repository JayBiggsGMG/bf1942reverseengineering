/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9bc7
 * Entry: 004d9bc7
 * Naming: address-based
 */


uint FUN_004d9bc7(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    uVar1 = FUN_004f5ca7();
  }
  else {
    uVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
  }
  if ((uVar1 == 0) || (*(int *)(in_ECX + 0x21c) < 1)) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = FUN_004efda4(uVar1,*(int *)(in_ECX + 0x21c));
  }
  return uVar1;
}


