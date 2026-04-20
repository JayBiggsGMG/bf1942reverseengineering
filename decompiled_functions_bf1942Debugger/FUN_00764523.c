/*
 * Program: BF1942_r.exe
 * Function: FUN_00764523
 * Entry: 00764523
 * Naming: address-based
 */


void FUN_00764523(void)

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
  
  in_ECX[0x17] = 0;
  *(undefined1 *)((int)in_ECX + 0x72) = 0;
  in_ECX[0x18] = 0;
  local_24 = 0xffffff00;
  local_20 = 0xffffff00;
  in_ECX[0x19] = 0;
  local_1c = 0xffffff00;
  local_18 = 0xffffff00;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x11] = 0x3e4ccccd;
  in_ECX[0xf] = 0x3dcccccd;
  in_ECX[0x10] = 0x3e99999a;
  local_14 = 0xffff0000;
  local_10 = 0xff00ff00;
  local_c = 0xff0000ff;
  local_8 = 0xff00ffff;
  FUN_007637ae(in_ECX + 1,&local_14);
  FUN_007637ae(in_ECX + 8,&local_24);
  (**(code **)(*in_ECX + 8))();
  return;
}


