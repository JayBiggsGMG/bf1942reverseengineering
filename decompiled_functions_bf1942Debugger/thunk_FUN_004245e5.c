/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004245e5
 * Entry: 004097dc
 * Naming: address-based
 */


void thunk_FUN_004245e5(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0xf] = 0x400;
  uVar2 = thunk_FUN_00494ed3(0x400);
  in_ECX[0x10] = uVar2;
  uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x725);
  *(undefined1 *)((int)in_ECX + 0x45) = 0;
  *(undefined1 *)((int)in_ECX + 0x46) = 0;
  *(undefined1 *)(in_ECX + 0x11) = uVar1;
  return;
}


