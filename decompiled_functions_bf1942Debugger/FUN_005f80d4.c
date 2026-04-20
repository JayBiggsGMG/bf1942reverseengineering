/*
 * Program: BF1942_r.exe
 * Function: FUN_005f80d4
 * Entry: 005f80d4
 * Naming: address-based
 */


void FUN_005f80d4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b600f8;
  in_ECX[3] = 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 1;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  *(undefined1 *)((int)in_ECX + 0x21) = 1;
  return;
}


