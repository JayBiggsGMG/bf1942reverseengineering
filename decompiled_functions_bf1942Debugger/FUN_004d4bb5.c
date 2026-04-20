/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4bb5
 * Entry: 004d4bb5
 * Naming: address-based
 */


void FUN_004d4bb5(void)

{
  int in_ECX;
  undefined1 local_f4 [240];
  
  FUN_004d4b92();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
  FUN_004d4ae8(0);
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  thunk_FUN_00477a7f();
  FUN_004d45be(local_f4);
  return;
}


