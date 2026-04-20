/*
 * Program: BF1942_r.exe
 * Function: FUN_00550b5f
 * Entry: 00550b5f
 * Naming: address-based
 */


undefined4 FUN_00550b5f(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    puVar7 = *(undefined4 **)(in_ECX + 0x20);
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    puVar7 = *(undefined4 **)(in_ECX + 0x24);
    uVar4 = *puVar7;
    uVar5 = puVar7[1];
    uVar6 = puVar7[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar8 = FUN_0057b9dd();
    *(undefined4 *)(iVar8 + 0x1e4) = uVar1;
    *(undefined4 *)(iVar8 + 0x1e8) = uVar2;
    *(undefined4 *)(iVar8 + 0x1ec) = uVar3;
    *(undefined4 *)(iVar8 + 0x1f0) = uVar4;
    *(undefined4 *)(iVar8 + 500) = uVar5;
    *(undefined4 *)(iVar8 + 0x1f8) = uVar6;
  }
  return 0;
}


