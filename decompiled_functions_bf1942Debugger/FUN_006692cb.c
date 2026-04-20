/*
 * Program: BF1942_r.exe
 * Function: FUN_006692cb
 * Entry: 006692cb
 * Naming: address-based
 */


void FUN_006692cb(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "clearAllIdles";
  *in_ECX = &PTR_LAB_00b6fff8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_00666d7d(in_ECX);
  return;
}


