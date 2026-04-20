/*
 * Program: BF1942_r.exe
 * Function: FUN_005e5caa
 * Entry: 005e5caa
 * Naming: address-based
 */


undefined4 FUN_005e5caa(void)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_005e5a30(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0xc)) {
    uVar1 = 0;
  }
  else {
    FUN_005e55ce(&stack0x00000004,local_8);
    uVar1 = *(undefined4 *)(local_8 + 0x10);
  }
  return uVar1;
}


