/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8052
 * Entry: 005b8052
 * Naming: address-based
 */


void FUN_005b8052(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *(undefined1 *)(in_ECX + 0x81) = 0;
  *(undefined1 *)((int)in_ECX + 0x205) = 0;
  *in_ECX = &PTR_LAB_00b57e50;
  in_ECX[1] = &PTR_LAB_00b57e40;
  in_ECX[0x79] = &PTR_LAB_00b57e1c;
  in_ECX[0x80] = 0x42480000;
  return;
}


