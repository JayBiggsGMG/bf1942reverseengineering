/*
 * Program: BF1942_r.exe
 * Function: FUN_004c0b56
 * Entry: 004c0b56
 * Naming: address-based
 */


void FUN_004c0b56(void)

{
  int in_ECX;
  char *in_EDX;
  uint uVar1;
  
  uVar1 = 0;
  do {
    sprintf(in_EDX,"%02x",(uint)*(byte *)(uVar1 + in_ECX));
    uVar1 = uVar1 + 1;
    in_EDX = in_EDX + 2;
  } while (uVar1 < 0x10);
  return;
}


