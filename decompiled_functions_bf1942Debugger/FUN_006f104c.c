/*
 * Program: BF1942_r.exe
 * Function: FUN_006f104c
 * Entry: 006f104c
 * Naming: address-based
 */


undefined4 FUN_006f104c(void)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_006f0dd5(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x1c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_8 + 0x10);
  }
  return uVar1;
}


