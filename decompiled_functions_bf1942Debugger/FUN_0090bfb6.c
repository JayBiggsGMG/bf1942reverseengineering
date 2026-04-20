/*
 * Program: BF1942_r.exe
 * Function: FUN_0090bfb6
 * Entry: 0090bfb6
 * Naming: address-based
 */


int FUN_0090bfb6(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*in_ECX + 8))();
  while ((iVar1 != 0 && (iVar2 = (**(code **)(*in_ECX + 0x24))(iVar1), iVar2 != unaff_retaddr))) {
    iVar1 = (**(code **)(*in_ECX + 0x10))(iVar1);
  }
  return iVar1;
}


