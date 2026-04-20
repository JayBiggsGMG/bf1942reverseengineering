/*
 * Program: BF1942_r.exe
 * Function: FUN_00685e27
 * Entry: 00685e27
 * Naming: address-based
 */


void FUN_00685e27(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b776a4;
  in_ECX[1] = 1;
  thunk_FUN_0042c3df();
  FUN_00683b45();
  FUN_0068393b(0);
  FUN_00683a2c();
  FUN_00683984(0);
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  return;
}


