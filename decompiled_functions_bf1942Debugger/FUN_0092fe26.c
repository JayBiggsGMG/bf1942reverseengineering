/*
 * Program: BF1942_r.exe
 * Function: FUN_0092fe26
 * Entry: 0092fe26
 * Naming: address-based
 */


undefined4 FUN_0092fe26(void)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  
  puVar1 = *(ushort **)(in_ECX[1] + 0x18);
  iVar2 = *in_ECX;
  puVar3 = *(ushort **)(iVar2 + 0x18);
  iVar4 = *(int *)(iVar2 + 0x1050);
  puVar9 = (ushort *)(*(int *)(iVar2 + 0x105c) * iVar4 + (int)puVar3);
  for (; puVar3 < puVar9; puVar3 = puVar3 + iVar4) {
    iVar2 = *(int *)(iVar2 + 0x1058);
    puVar11 = (ushort *)(iVar4 + (int)puVar3);
    puVar5 = puVar1;
    for (puVar8 = puVar3; puVar8 < puVar3 + iVar2; puVar8 = puVar8 + 2) {
      uVar6 = (uint)*puVar8;
      uVar10 = (uint)puVar8[1];
      uVar7 = (uint)puVar11[1];
      uVar12 = (uint)*puVar11;
      *puVar5 = ((ushort)((uVar7 & 0x83e0) + (uVar6 & 0x83e0) + (uVar12 & 0x83e0) + 0x10040 +
                          (uVar10 & 0x83e0) >> 2) ^
                (ushort)((uVar10 & 0x7c1f) + 0x802 +
                         (uVar7 & 0x7c1f) + (uVar6 & 0x7c1f) + (uVar12 & 0x7c1f) >> 2)) & 0x7c1f ^
                (ushort)((uVar7 & 0x83e0) + (uVar6 & 0x83e0) + (uVar12 & 0x83e0) + 0x10040 +
                         (uVar10 & 0x83e0) >> 2);
      puVar11 = puVar11 + 2;
      puVar5 = puVar5 + 1;
    }
    puVar1 = (ushort *)((int)puVar1 + *(int *)(in_ECX[1] + 0x1050));
    iVar2 = *in_ECX;
    iVar4 = *(int *)(iVar2 + 0x1050);
  }
  return 0;
}


