/*
 * Program: BF1942_r.exe
 * Function: FUN_00737cfe
 * Entry: 00737cfe
 * Naming: address-based
 */


bool FUN_00737cfe(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 in_DL;
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)in_ECX >> 8),in_DL);
  iVar1 = (**(code **)(*in_ECX + 0x10))(&local_8,1);
  return iVar1 == 1;
}


