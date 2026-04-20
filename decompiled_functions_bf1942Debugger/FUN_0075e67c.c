/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e67c
 * Entry: 0075e67c
 * Naming: address-based
 */


int FUN_0075e67c(float param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  if ((float)iVar1 == param_1) {
    iVar1 = (**(code **)(*in_ECX + 0x1c))();
    iVar1 = iVar1 + -1;
  }
  else {
    iVar1 = FUN_00921ea8();
  }
  return iVar1;
}


