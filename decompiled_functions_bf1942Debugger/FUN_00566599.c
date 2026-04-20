/*
 * Program: BF1942_r.exe
 * Function: FUN_00566599
 * Entry: 00566599
 * Naming: address-based
 */


bool FUN_00566599(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  return iVar1 != 0;
}


