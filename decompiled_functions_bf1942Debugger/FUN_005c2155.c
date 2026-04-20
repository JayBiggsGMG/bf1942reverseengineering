/*
 * Program: BF1942_r.exe
 * Function: FUN_005c2155
 * Entry: 005c2155
 * Naming: address-based
 */


void FUN_005c2155(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x47] = &PTR_LAB_00b49d50;
  *in_ECX = &PTR_LAB_00b59568;
  in_ECX[0x1b] = &PTR_LAB_00b59558;
  in_ECX[0x47] = &PTR_LAB_00b594b0;
  in_ECX[0x48] = 1;
  in_ECX[0x49] = param_1;
  *(undefined1 *)(in_ECX + 0x4a) = 0;
  in_ECX[0x4e] = *(undefined4 *)(param_1 + 0x250);
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  FUN_00570b59();
  in_ECX[0x54] = 0;
  FUN_00571d27();
  FUN_00571d27();
  thunk_FUN_00423873();
  thunk_FUN_0047fed0();
  thunk_FUN_0042a31f(0);
  thunk_FUN_0042a31f(0);
  in_ECX[0x6f] = 0xffffffff;
  in_ECX[0x6d] = 0xbf800000;
  in_ECX[0x6e] = 0xbf800000;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  *(undefined1 *)(in_ECX + 0x70) = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  in_ECX[0x75] = 0;
  if (0.0 < *(float *)(param_1 + 0x358)) {
    in_ECX[0x6c] = 0x3f800000;
  }
  FUN_0050050a(0x1000,0);
  FUN_0050050a(0x4000,0);
  in_ECX[0x71] = *(undefined4 *)(param_1 + 0x244);
  in_ECX[0x72] = *(undefined4 *)(param_1 + 0x248);
  in_ECX[0x73] = *(undefined4 *)(param_1 + 0x24c);
  return;
}


