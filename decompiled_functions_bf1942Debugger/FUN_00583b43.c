/*
 * Program: BF1942_r.exe
 * Function: FUN_00583b43
 * Entry: 00583b43
 * Naming: address-based
 */


int FUN_00583b43(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = in_ECX + 0x80;
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    (**(code **)(*in_ECX + 0x44))(1);
  }
  return iVar2;
}


