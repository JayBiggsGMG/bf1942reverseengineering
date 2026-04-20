/*
 * Program: BF1942_r.exe
 * Function: FUN_007f50fe
 * Entry: 007f50fe
 * Naming: address-based
 */


bool FUN_007f50fe(void)

{
  byte bVar1;
  int *in_ECX;
  
  bVar1 = (**(code **)(*in_ECX + 0xbc))();
  return (bVar1 & 4) == 4;
}


