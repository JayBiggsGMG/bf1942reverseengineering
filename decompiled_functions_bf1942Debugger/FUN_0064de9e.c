/*
 * Program: BF1942_r.exe
 * Function: FUN_0064de9e
 * Entry: 0064de9e
 * Naming: address-based
 */


int FUN_0064de9e(void)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = in_ECX[1] + -1;
  iVar1 = in_ECX[1];
  if (iVar1 == 0) {
    (**(code **)(*in_ECX + 0x24))(1);
  }
  return iVar1;
}


