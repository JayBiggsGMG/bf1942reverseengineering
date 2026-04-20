/*
 * Program: BF1942_r.exe
 * Function: FUN_00875f8c
 * Entry: 00875f8c
 * Naming: address-based
 */


void FUN_00875f8c(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 in_EDX;
  
  iVar1 = (**(code **)(*in_ECX + 0x5c))();
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))();
    FUN_00833bac(in_EDX);
    (**(code **)(*in_ECX + 0x60))(0);
  }
  return;
}


