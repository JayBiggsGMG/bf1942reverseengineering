/*
 * Program: BF1942_r.exe
 * Function: FUN_00603ada
 * Entry: 00603ada
 * Naming: address-based
 */


undefined4 FUN_00603ada(void)

{
  int iVar1;
  
  iVar1 = FUN_00603914(1);
  return CONCAT31((int3)((uint)-(iVar1 + -1) >> 8),'\x01' - (iVar1 + -1 != 0));
}


