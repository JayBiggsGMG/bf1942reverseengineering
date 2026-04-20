/*
 * Program: BF1942_r.exe
 * Function: FUN_00737cb4
 * Entry: 00737cb4
 * Naming: address-based
 */


bool FUN_00737cb4(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_8 [4];
  
  iVar1 = (**(code **)(*in_ECX + 0x10))(local_8,4);
  return iVar1 == 4;
}


