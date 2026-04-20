/*
 * Program: BF1942_r.exe
 * Function: FUN_005f0ae0
 * Entry: 005f0ae0
 * Naming: address-based
 */


int FUN_005f0ae0(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = in_ECX + 0x99;
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    (**(code **)(*in_ECX + 0x44))(1);
  }
  return iVar2;
}


