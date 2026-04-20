/*
 * Program: BF1942_r.exe
 * Function: FUN_0066ff9f
 * Entry: 0066ff9f
 * Naming: address-based
 */


undefined4 * FUN_0066ff9f(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    if ((DAT_00c75268 == 0) || (*(int *)(DAT_00c75268 + 0x18) == 0)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(DAT_00c75268 + 0xc) + -4 + *(int *)(DAT_00c75268 + 0x18) * 4);
    }
    puVar4 = (undefined4 *)(in_ECX + 0xa4);
    *puVar4 = *(undefined4 *)(iVar5 + 0x90);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar5 + 0x94);
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar5 + 0x98);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar4 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      uVar3 = puVar4[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      if ((DAT_00c75268 == 0) || (*(int *)(DAT_00c75268 + 0x18) == 0)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)(DAT_00c75268 + 0xc) + -4 + *(int *)(DAT_00c75268 + 0x18) * 4);
      }
      *(undefined4 *)(iVar5 + 0x90) = uVar1;
      *(undefined4 *)(iVar5 + 0x94) = uVar2;
      *(undefined4 *)(iVar5 + 0x98) = uVar3;
    }
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}


