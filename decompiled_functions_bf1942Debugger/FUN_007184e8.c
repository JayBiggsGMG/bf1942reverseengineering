/*
 * Program: BF1942_r.exe
 * Function: FUN_007184e8
 * Entry: 007184e8
 * Naming: address-based
 */


uint FUN_007184e8(void)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  iVar1 = thunk_FUN_00494e6c(0x3fc);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_007182f5(in_ECX);
  }
  FUN_0071686a(*(undefined4 *)(in_ECX + 0xac),&local_8);
  return -(uint)(local_8 != 0) & local_8 + 4U;
}


