/*
 * Program: BF1942_r.exe
 * Function: FUN_0083bae3
 * Entry: 0083bae3
 * Naming: address-based
 */


undefined4 FUN_0083bae3(void)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_0083a3a3(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 200)) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(*(int *)(local_8 + 0x10) + 0x10);
  }
  return uVar1;
}


