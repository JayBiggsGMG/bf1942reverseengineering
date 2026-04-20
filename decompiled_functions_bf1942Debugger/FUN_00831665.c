/*
 * Program: BF1942_r.exe
 * Function: FUN_00831665
 * Entry: 00831665
 * Naming: address-based
 */


void FUN_00831665(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba80a8;
  if (in_ECX[1] != 0) {
    thunk_FUN_00494f3a(in_ECX[1]);
  }
  if (in_ECX[2] != 0) {
    thunk_FUN_00494f3a(in_ECX[2]);
  }
  if (in_ECX[3] != 0) {
    thunk_FUN_00494f3a(in_ECX[3]);
  }
  if (in_ECX[4] != 0) {
    thunk_FUN_00494f3a(in_ECX[4]);
  }
  FUN_0061a523();
  thunk_FUN_00417ee8(in_ECX + 0x17,0xc,2,&LAB_0061a7e3);
  thunk_FUN_00417ee8(in_ECX + 0x11,0xc,2,&LAB_0061a7e3);
  thunk_FUN_00417ee8(in_ECX + 0xb,0xc,2,&LAB_0061a7e3);
  thunk_FUN_00417ee8(in_ECX + 5,0xc,2,&LAB_0061a7e3);
  return;
}


