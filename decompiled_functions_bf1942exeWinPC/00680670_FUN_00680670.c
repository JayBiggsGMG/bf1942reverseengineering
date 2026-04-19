// Function: FUN_00680670
// Address: 00680670


ushort FUN_00680670(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = FUN_00804af0();
  iVar3 = FUN_00804af0();
  puVar1 = (ushort *)(*(int *)(param_1 + 0x18) + iVar3 * 8);
  for (uVar4 = *puVar1 & 0x1fff; uVar4 < uVar2; uVar4 = uVar4 + (*puVar1 & 0x1fff)) {
    puVar1 = *(ushort **)(puVar1 + 2);
  }
  return *puVar1 >> 0xd & 0xff01;
}


