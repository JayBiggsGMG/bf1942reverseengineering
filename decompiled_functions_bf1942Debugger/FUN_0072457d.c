/*
 * Program: BF1942_r.exe
 * Function: FUN_0072457d
 * Entry: 0072457d
 * Naming: address-based
 */


void FUN_0072457d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b848ec;
  in_ECX[1] = 1;
  thunk_FUN_0042c3df();
  thunk_FUN_0047fdc3();
  FUN_007231ef(0);
  FUN_0068393b(0);
  FUN_00683a2c();
  FUN_0061f900();
  *(undefined1 *)((int)in_ECX + 0x71) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)((int)in_ECX + 0x72) = 1;
  return;
}


