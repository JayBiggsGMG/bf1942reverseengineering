/*
 * Program: BF1942_r.exe
 * Function: FUN_00771a76
 * Entry: 00771a76
 * Naming: address-based
 */


undefined4 FUN_00771a76(void)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_007716b1(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x10)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_8 + 0x10);
  }
  return uVar1;
}


