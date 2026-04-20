/*
 * Program: BF1942_r.exe
 * Function: FUN_007302b0
 * Entry: 007302b0
 * Naming: address-based
 */


void FUN_007302b0(short param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85818;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x19) = 0xff;
  *(undefined1 *)(in_ECX + 6) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x1b) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x1e) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1f) = 0;
  *(undefined1 *)((int)in_ECX + 0x22) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x23) = 0;
  *(short *)(in_ECX + 0xb) = param_1;
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 1;
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  uVar1 = thunk_FUN_00494ed3((int)param_1 << 2);
  in_ECX[10] = uVar1;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  in_ECX[0x11] = 0x7f7fffff;
  in_ECX[0x12] = 0x800000;
  memset(in_ECX + 2,0,0x10);
  memset(in_ECX + 0xe,0,8);
  memset(in_ECX + 0xc,0,8);
  return;
}


