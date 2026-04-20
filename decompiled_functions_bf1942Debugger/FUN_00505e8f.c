/*
 * Program: BF1942_r.exe
 * Function: FUN_00505e8f
 * Entry: 00505e8f
 * Naming: address-based
 */


bool FUN_00505e8f(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined2 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xc) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xd) = uVar1;
  puVar4 = (undefined2 *)(in_ECX + 0x36);
  puVar6 = (undefined4 *)(in_ECX + 0xe);
  iVar5 = 10;
  do {
    uVar3 = FUN_00603914(0x20);
    *puVar6 = uVar3;
    uVar2 = FUN_00603914(0x10);
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  bVar7 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar7) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar7;
}


