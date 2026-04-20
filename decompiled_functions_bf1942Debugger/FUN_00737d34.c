/*
 * Program: BF1942_r.exe
 * Function: FUN_00737d34
 * Entry: 00737d34
 * Naming: address-based
 */


bool FUN_00737d34(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_8 [4];
  
  iVar1 = (**(code **)(*in_ECX + 0x10))(local_8,4);
  return iVar1 == 4;
}


