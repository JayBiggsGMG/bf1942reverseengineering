/*
 * Program: BF1942_r.exe
 * Function: FUN_0092fbb2
 * Entry: 0092fbb2
 * Naming: address-based
 */


undefined4 FUN_0092fbb2(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  int *in_ECX;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  
  puVar5 = *(ushort **)(in_ECX[1] + 0x18);
  iVar6 = *in_ECX;
  iVar7 = *(int *)(iVar6 + 0x1050);
  puVar8 = *(ushort **)(iVar6 + 0x18);
  puVar11 = (ushort *)(*(int *)(iVar6 + 0x105c) * iVar7 + (int)puVar8);
  for (; puVar8 < puVar11; puVar8 = puVar8 + iVar7) {
    iVar6 = *(int *)(iVar6 + 0x1058);
    puVar12 = (ushort *)(iVar7 + (int)puVar8);
    puVar9 = puVar5;
    for (puVar10 = puVar8; puVar10 < puVar8 + iVar6; puVar10 = puVar10 + 2) {
      uVar1 = *puVar10;
      uVar2 = puVar10[1];
      uVar3 = puVar12[1];
      uVar4 = *puVar12;
      *puVar9 = ((ushort)((uint)(uVar3 & 0xf81f) + (uint)(uVar1 & 0xf81f) + (uint)(uVar4 & 0xf81f) +
                          0x1002 + (uint)(uVar2 & 0xf81f) >> 2) ^
                (ushort)((uVar2 & 0xffff07e0) + 0x40 +
                         (uVar3 & 0xffff07e0) + (uVar1 & 0xffff07e0) + (uVar4 & 0xffff07e0) >> 2)) &
                0x7e0 ^ (ushort)((uVar3 & 0xf81f) + (uVar1 & 0xf81f) + (uVar4 & 0xf81f) + 0x1002 +
                                 (uVar2 & 0xf81f) >> 2);
      puVar12 = puVar12 + 2;
      puVar9 = puVar9 + 1;
    }
    puVar5 = (ushort *)((int)puVar5 + *(int *)(in_ECX[1] + 0x1050));
    iVar6 = *in_ECX;
    iVar7 = *(int *)(iVar6 + 0x1050);
  }
  return 0;
}


