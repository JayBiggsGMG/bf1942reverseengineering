/*
 * Program: BF1942_r.exe
 * Function: FUN_0046e32e
 * Entry: 0046e32e
 * Naming: address-based
 */


bool FUN_0046e32e(void)

{
  char cVar1;
  int *in_EDX;
  
  cVar1 = (**(code **)(*in_EDX + 0xc))(0);
  return cVar1 != '\0';
}


