/*
 * Program: BF1942_r.exe
 * Function: FUN_0057f9fb
 * Entry: 0057f9fb
 * Naming: address-based
 */


void FUN_0057f9fb(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x47] = &PTR_LAB_00b4bd50;
  in_ECX[0x48] = &PTR_LAB_00b4bda0;
  in_ECX[0x49] = &PTR_LAB_00b49d50;
  in_ECX[0x48] = &PTR_LAB_00b4c064;
  *in_ECX = &PTR_LAB_00b4bf80;
  in_ECX[0x1b] = &PTR_LAB_00b4bf70;
  in_ECX[0x47] = &PTR_LAB_00b4bf20;
  in_ECX[0x49] = &PTR_LAB_00b4be78;
  in_ECX[0x4a] = 1;
  thunk_FUN_0042a31f(0);
  in_ECX[0x4f] = 0;
  *(undefined1 *)(in_ECX + 0x50) = 0;
  FUN_00570b59();
  FUN_00571d27();
  *(undefined1 *)(in_ECX + 0x57) = 0;
  thunk_FUN_0047b131(0);
  in_ECX[0x5d] = 0xbf800000;
  *(undefined1 *)(in_ECX + 0x5e) = 1;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0xffffffff;
  thunk_FUN_0042aa27();
  in_ECX[0x73] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x5c] = 3;
  FUN_0050050a(0x808,0);
  FUN_0050050a(0x1000,0);
  return;
}


