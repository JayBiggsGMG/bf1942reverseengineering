/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e708
 * Entry: 0075e708
 * Naming: address-based
 */


int FUN_0075e708(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  return iVar1 * in_ECX[3];
}


