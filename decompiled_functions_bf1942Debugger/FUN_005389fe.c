/*
 * Program: BF1942_r.exe
 * Function: FUN_005389fe
 * Entry: 005389fe
 * Naming: address-based
 */


undefined4 FUN_005389fe(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    iVar4 = **(int **)(in_ECX + 0x20);
    puVar5 = *(undefined4 **)(in_ECX + 0x24);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar6 = FUN_0057b9dd();
    puVar5 = (undefined4 *)(iVar6 + 0x254 + iVar4 * 0xc);
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
  }
  return 0;
}


