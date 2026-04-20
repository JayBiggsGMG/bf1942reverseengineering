/*
 * Program: BF1942_r.exe
 * Function: FUN_00737c98
 * Entry: 00737c98
 * Naming: address-based
 */


bool FUN_00737c98(void)

{
  int iVar1;
  int *in_ECX;
  undefined2 in_DX;
  undefined2 local_8;
  undefined2 uStack_6;
  
  _local_8 = CONCAT22((short)((uint)in_ECX >> 0x10),in_DX);
  iVar1 = (**(code **)(*in_ECX + 0x10))(&local_8,2);
  return iVar1 == 2;
}


