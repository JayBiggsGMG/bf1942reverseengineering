/*
 * Program: BF1942_r.exe
 * Function: FUN_006782b3
 * Entry: 006782b3
 * Naming: address-based
 */


void FUN_006782b3(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "saveAllEffects";
  *in_ECX = &PTR_LAB_00b73bd8;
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


