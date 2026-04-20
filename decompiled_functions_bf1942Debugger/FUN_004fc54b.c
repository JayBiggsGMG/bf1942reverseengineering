/*
 * Program: BF1942_r.exe
 * Function: FUN_004fc54b
 * Entry: 004fc54b
 * Naming: address-based
 */


undefined4 * FUN_004fc54b(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_004d4d0e();
    FUN_004d780f();
    puVar4 = (undefined4 *)FUN_004d6494();
    puVar6 = (undefined4 *)(in_ECX + 0xa4);
    *puVar6 = *puVar4;
    *(undefined4 *)(in_ECX + 0xa8) = puVar4[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar4[2];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar6 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      FUN_004d4d0e();
      iVar5 = FUN_004d780f();
      *(undefined4 *)(iVar5 + 4) = uVar1;
      *(undefined4 *)(iVar5 + 8) = uVar2;
      *(undefined4 *)(iVar5 + 0xc) = uVar3;
    }
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}


