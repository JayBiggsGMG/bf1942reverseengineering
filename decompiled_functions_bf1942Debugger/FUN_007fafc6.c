/*
 * Program: BF1942_r.exe
 * Function: FUN_007fafc6
 * Entry: 007fafc6
 * Naming: address-based
 */


bool FUN_007fafc6(void)

{
  byte bVar1;
  int *in_ECX;
  
  bVar1 = (**(code **)(*in_ECX + 0xbc))();
  return (bVar1 & 8) == 8;
}


