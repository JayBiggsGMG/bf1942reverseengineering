/*
 * Program: BF1942_r.exe
 * Function: FUN_0067bf0e
 * Entry: 0067bf0e
 * Naming: address-based
 */


undefined4 FUN_0067bf0e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar4 = *(undefined4 **)(in_ECX + 0x20);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar5 = FUN_006b4568();
    *(undefined4 *)(iVar5 + 0x31c) = uVar1;
    *(undefined4 *)(iVar5 + 800) = uVar2;
    *(undefined4 *)(iVar5 + 0x324) = uVar3;
    *(undefined1 *)(iVar5 + 0x328) = 1;
  }
  return 0;
}


