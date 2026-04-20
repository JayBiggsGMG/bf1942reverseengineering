/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec4f8
 * Entry: 005ec4f8
 * Naming: address-based
 */


uint FUN_005ec4f8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  uVar4 = FUN_00921ea8();
  return uVar4 & 0xff | ((iVar1 << 8 | uVar2 & 0xff) << 8 | uVar3 & 0xff) << 8;
}


