/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5446
 * Entry: 006e5446
 * Naming: address-based
 */


void FUN_006e5446(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7ec08;
  in_ECX[1] = 1;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[9] = 0;
  memset(in_ECX + 4,0,0x14);
  return;
}


