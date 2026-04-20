/*
 * Program: BF1942_r.exe
 * Function: FUN_00494db1
 * Entry: 00494db1
 * Naming: address-based
 */


void FUN_00494db1(void)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  uint *in_ECX;
  undefined1 *puVar4;
  int iVar5;
  undefined4 local_44 [14];
  uint local_c;
  uint local_8;
  
  local_c = *in_ECX;
  local_8 = in_ECX[1];
  uVar1 = local_c >> 3 & 0x3f;
  iVar5 = 0x38;
  if (0x37 < uVar1) {
    iVar5 = 0x78;
  }
  thunk_FUN_00494d0a(iVar5 - uVar1);
  uVar1 = 0;
  puVar2 = (undefined2 *)((int)in_ECX + 0x1a);
  do {
    local_44[uVar1] =
         CONCAT31(CONCAT21(*puVar2,*(undefined1 *)((int)puVar2 + -1)),*(undefined1 *)(puVar2 + -1));
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (uVar1 < 0xe);
  FUN_004941a4();
  puVar4 = (undefined1 *)((int)in_ECX + 0x59);
  puVar3 = (undefined1 *)((int)in_ECX + 10);
  iVar5 = 4;
  do {
    puVar4[-1] = puVar3[-2];
    *puVar4 = puVar3[-1];
    puVar4[1] = *puVar3;
    puVar4[2] = puVar3[1];
    puVar3 = puVar3 + 4;
    puVar4 = puVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


