/*
 * Program: BF1942_r.exe
 * Function: FUN_0077a140
 * Entry: 0077a140
 * Naming: address-based
 */


undefined4 FUN_0077a140(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x80))();
  iVar2 = FUN_008e46c0();
  iVar3 = FUN_008e3ef2();
  if (iVar2 - iVar1 <= iVar3) {
    FUN_008e7c79(iVar2 - iVar1);
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x80))();
  iVar2 = FUN_008e46c0();
  iVar3 = FUN_008e3ef2();
  if (iVar2 - iVar1 <= iVar3) {
    FUN_008e7c79(iVar2 - iVar1);
  }
  return 1;
}


