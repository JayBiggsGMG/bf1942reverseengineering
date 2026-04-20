/*
 * Program: BF1942_r.exe
 * Function: FUN_005b263e
 * Entry: 005b263e
 * Naming: address-based
 */


bool FUN_005b263e(void)

{
  char cVar1;
  int *in_EDX;
  
  cVar1 = (**(code **)(*in_EDX + 0xc))(0);
  return cVar1 != '\0';
}


