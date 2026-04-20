/*
 * Program: BF1942_r.exe
 * Function: FUN_007f50eb
 * Entry: 007f50eb
 * Naming: address-based
 */


bool FUN_007f50eb(void)

{
  byte bVar1;
  int *in_ECX;
  
  bVar1 = (**(code **)(*in_ECX + 0xbc))();
  return (bVar1 & 2) == 2;
}


