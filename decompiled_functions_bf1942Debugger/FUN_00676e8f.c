/*
 * Program: BF1942_r.exe
 * Function: FUN_00676e8f
 * Entry: 00676e8f
 * Naming: address-based
 */


void FUN_00676e8f(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "moveActiveObjectToCamera";
  *in_ECX = &PTR_LAB_00b735c8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = &DAT_00af7448;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_006720c6(in_ECX);
  return;
}


