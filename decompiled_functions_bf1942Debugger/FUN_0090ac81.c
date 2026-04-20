/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ac81
 * Entry: 0090ac81
 * Naming: address-based
 */


void FUN_0090ac81(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = in_ECX + 5;
  *in_ECX = &PTR_FUN_00bc03f8;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    FUN_00900553();
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  FUN_00909f9e();
  return;
}


