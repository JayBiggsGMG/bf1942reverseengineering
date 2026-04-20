/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f2c0
 * Entry: 0089f2c0
 * Naming: address-based
 */


char FUN_0089f2c0(void)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0xc);
  return ((bVar1 >> 6 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 4 & 1)) - ((char)bVar1 >> 7);
}


