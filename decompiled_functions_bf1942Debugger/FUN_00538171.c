/*
 * Program: BF1942_r.exe
 * Function: FUN_00538171
 * Entry: 00538171
 * Naming: address-based
 */


void FUN_00538171(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "showAnimationStateInfo";
  *in_ECX = &PTR_LAB_00b3ec80;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_00536e5c(in_ECX);
  return;
}


