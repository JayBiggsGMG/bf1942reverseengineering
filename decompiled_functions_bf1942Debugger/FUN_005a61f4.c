/*
 * Program: BF1942_r.exe
 * Function: FUN_005a61f4
 * Entry: 005a61f4
 * Naming: address-based
 */


void FUN_005a61f4(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "playInSoftware";
  *in_ECX = &PTR_LAB_00b54d08;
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


