/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00421688
 * Entry: 00408247
 * Naming: address-based
 */


void thunk_FUN_00421688(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af5094;
  uVar1 = DAT_00bfc9b8;
  in_ECX[4] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x1d) = 1;
  *(bool *)(in_ECX + 7) = 0x34 < uVar1;
  *(undefined1 *)(in_ECX + 3) = 1;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 5) = 1;
  *(undefined2 *)(in_ECX + 1) = 0;
  in_ECX[2] = 0;
  in_ECX[6] = 0;
  return;
}


