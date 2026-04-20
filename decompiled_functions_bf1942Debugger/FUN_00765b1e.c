/*
 * Program: BF1942_r.exe
 * Function: FUN_00765b1e
 * Entry: 00765b1e
 * Naming: address-based
 */


void FUN_00765b1e(void)

{
  int *in_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  local_24 = 0xffffff00;
  local_20 = 0xffffff00;
  local_1c = 0xffffff00;
  in_ECX[0x18] = 0;
  local_18 = 0xffffff00;
  in_ECX[0x19] = 0;
  in_ECX[0x11] = 0x3dcccccd;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x12] = 0x3e99999a;
  *(undefined1 *)((int)in_ECX + 0x6e) = 1;
  local_14 = 0xffff0000;
  local_10 = 0xff00ff00;
  local_c = 0xff0000ff;
  local_8 = 0xff00ffff;
  FUN_00765425(in_ECX + 1,&local_14);
  FUN_00765425(in_ECX + 8,&local_24);
  (**(code **)(*in_ECX + 8))();
  return;
}


