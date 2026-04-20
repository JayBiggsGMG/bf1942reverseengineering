/*
 * Program: BF1942_r.exe
 * Function: FUN_006bd43e
 * Entry: 006bd43e
 * Naming: address-based
 */


undefined4 FUN_006bd43e(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  
  iVar1 = thunk_FUN_00494e6c(0x84);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_006bccc3(in_ECX);
  }
  FUN_006bbe14(*(undefined4 *)(in_ECX + 0x10),&local_8);
  return local_8;
}


