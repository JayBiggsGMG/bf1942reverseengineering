/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1a78
 * Entry: 008e1a78
 * Naming: address-based
 */


bool FUN_008e1a78(void)

{
  byte bVar1;
  int *in_ECX;
  
  bVar1 = (**(code **)(*in_ECX + 0xbc))();
  return (bVar1 & 1) == 1;
}


