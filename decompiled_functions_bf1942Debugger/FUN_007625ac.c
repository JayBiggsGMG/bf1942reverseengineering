/*
 * Program: BF1942_r.exe
 * Function: FUN_007625ac
 * Entry: 007625ac
 * Naming: address-based
 */


void FUN_007625ac(void)

{
  int *in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x11] = 0x3e4ccccd;
  in_ECX[0xf] = 0x3dcccccd;
  in_ECX[0x1a] = 0;
  in_ECX[0x10] = 0x3e99999a;
  local_8 = 0x3ba3d70a;
  in_ECX[0x1c] = 0x3f800000;
  thunk_FUN_00483824(&local_8);
  local_8 = 0x3c23d70a;
  thunk_FUN_00483824(&local_8);
  local_8 = 0x3d4ccccd;
  thunk_FUN_00483824(&local_8);
  local_8 = 0x3dcccccd;
  thunk_FUN_00483824(&local_8);
  local_8 = 0x3e4ccccd;
  thunk_FUN_00483824(&local_8);
  local_8 = 0x3f000000;
  thunk_FUN_00483824(&local_8);
  *(undefined1 *)(in_ECX + 0x22) = 0;
  local_28 = 0xffffff00;
  local_24 = 0xffffff00;
  local_20 = 0xffffff00;
  local_1c = 0xffffff00;
  in_ECX[0x1b] = 3;
  local_18 = 0xffff0000;
  local_14 = 0xff00ff00;
  local_10 = 0xff0000ff;
  local_c = 0xff00ffff;
  FUN_0076173c(in_ECX + 1,&local_18);
  FUN_0076173c(in_ECX + 8,&local_28);
  (**(code **)(*in_ECX + 8))();
  return;
}


