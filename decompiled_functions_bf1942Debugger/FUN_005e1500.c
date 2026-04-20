/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1500
 * Entry: 005e1500
 * Naming: address-based
 */


void FUN_005e1500(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  in_ECX[0x79] = &PTR_LAB_00b5d620;
  *in_ECX = &PTR_LAB_00b5d748;
  in_ECX[1] = &PTR_LAB_00b5d738;
  in_ECX[0x79] = &PTR_LAB_00b5d714;
  in_ECX[0x7a] = 1;
  FUN_005e0cf8(0);
  *(undefined1 *)(in_ECX + 0x7f) = 0;
  return;
}


