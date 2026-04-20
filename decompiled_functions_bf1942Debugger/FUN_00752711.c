/*
 * Program: BF1942_r.exe
 * Function: FUN_00752711
 * Entry: 00752711
 * Naming: address-based
 */


void FUN_00752711(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0075259b(*(undefined4 *)(in_ECX + 0x9c),in_ECX + 0x88);
  puVar3 = (undefined4 *)(in_ECX + 0xa0);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


