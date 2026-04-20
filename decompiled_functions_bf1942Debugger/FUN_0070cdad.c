/*
 * Program: BF1942_r.exe
 * Function: FUN_0070cdad
 * Entry: 0070cdad
 * Naming: address-based
 */


undefined4 FUN_0070cdad(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  
  iVar1 = thunk_FUN_00494e6c(0xa4);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0070ccbc(in_ECX);
  }
  FUN_0070c514(*(undefined4 *)(in_ECX + 0x18),&local_8);
  return local_8;
}


