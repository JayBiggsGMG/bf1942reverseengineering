/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc55a
 * Entry: 005bc55a
 * Naming: address-based
 */


void FUN_005bc55a(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b587b0;
  in_ECX[1] = &PTR_LAB_00b5879c;
  in_ECX[0x79] = 0x40000000;
  in_ECX[0x7a] = 0;
  *(undefined1 *)(in_ECX + 0x7b) = 0;
  *(undefined1 *)((int)in_ECX + 0x1ed) = 1;
  thunk_FUN_0047b131(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  in_ECX[0x94] = 0x3f000000;
  in_ECX[0x96] = 0xbf800000;
  in_ECX[0x98] = 0x3e800000;
  thunk_FUN_0042a2c5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  in_ECX[0xb1] = 0x3f000000;
  in_ECX[0x95] = 1.0 / (float)in_ECX[0x94];
  return;
}


