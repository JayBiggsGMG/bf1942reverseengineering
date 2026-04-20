/*
 * Program: BF1942_r.exe
 * Function: FUN_00631335
 * Entry: 00631335
 * Naming: address-based
 */


uint FUN_00631335(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00921ea8();
  iVar2 = FUN_00921ea8();
  iVar3 = FUN_00921ea8();
  return (iVar2 - iVar1) - iVar3 & 0xfff;
}


