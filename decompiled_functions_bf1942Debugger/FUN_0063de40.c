/*
 * Program: BF1942_r.exe
 * Function: FUN_0063de40
 * Entry: 0063de40
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0063de40(void)

{
  float fVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b69d88;
  in_ECX[1] = 1;
  in_ECX[7] = 0x3f800000;
  in_ECX[6] = 0;
  in_ECX[8] = 0x3f800000;
  fVar1 = _DAT_00c56888 * 60.0;
  in_ECX[10] = 0x3dcccccd;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0xc] = 0x3f400000;
  in_ECX[9] = fVar1;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  FUN_005e925e();
  *(undefined1 *)((int)in_ECX + 0x313) = 0;
  *(undefined1 *)(in_ECX + 0xc4) = 1;
  *(undefined1 *)((int)in_ECX + 0x311) = 1;
  *(undefined1 *)((int)in_ECX + 0x312) = 1;
  thunk_FUN_0042af41();
  return;
}


