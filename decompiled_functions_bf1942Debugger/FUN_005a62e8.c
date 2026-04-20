/*
 * Program: BF1942_r.exe
 * Function: FUN_005a62e8
 * Entry: 005a62e8
 * Naming: address-based
 */


void FUN_005a62e8(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "playInAvailable";
  *in_ECX = &PTR_LAB_00b54d80;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_005a5b8a(in_ECX);
  return;
}


