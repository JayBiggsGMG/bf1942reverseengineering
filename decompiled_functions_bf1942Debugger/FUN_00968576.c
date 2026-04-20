/*
 * Program: BF1942_r.exe
 * Function: FUN_00968576
 * Entry: 00968576
 * Naming: address-based
 */


int FUN_00968576(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  
  iVar2 = *in_EDX;
  iVar1 = *in_ECX;
  if (((((iVar2 == iVar1) || (iVar2 == in_ECX[1])) || (iVar2 == in_ECX[2])) &&
      (((iVar2 = in_EDX[1], iVar2 == iVar1 || (iVar2 == in_ECX[1])) || (iVar2 == in_ECX[2])))) &&
     (((iVar2 = in_EDX[2], iVar2 == iVar1 || (iVar2 == in_ECX[1])) || (iVar2 == in_ECX[2])))) {
    iVar2 = -1;
  }
  return iVar2;
}


