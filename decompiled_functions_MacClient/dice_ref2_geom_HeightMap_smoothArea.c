/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::smoothArea
 * Entry: 00305854
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::smoothArea(float, float, dice::ref2::geom::IHeightMap&, float) */

void dice::ref2::geom::HeightMap::smoothArea
               (float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  HeightMap *pHVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 in_r6;
  int *piVar23;
  ulonglong uVar24;
  ushort *puVar25;
  ushort *puVar26;
  double extraout_f1;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  HeightMap aHStack_c0 [48];
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  longlong local_80;
  longlong local_78;
  
  dVar27 = (double)param_4;
  dVar28 = (double)param_2;
  pHVar13 = (HeightMap *)FUN_007a44cc((double)param_1,param_3);
  local_80 = (longlong)(int)extraout_f1;
  local_78 = (longlong)(int)dVar28;
  local_90 = 0x43300000;
  local_88 = 0x43300000;
  uVar1 = (int)extraout_f1 & *(uint *)(pHVar13 + 0x28);
  uVar24 = (ulonglong)((int)dVar28 & *(uint *)(pHVar13 + 0x28));
  HeightMap(aHStack_c0);
  createFromRect(aHStack_c0,0,0,*(int *)(pHVar13 + 0x1c),*(int *)(pHVar13 + 0x20),pHVar13);
  piVar23 = (int *)in_r6;
  iVar14 = (**(code **)(*piVar23 + 0x14))(in_r6);
  if (*(int *)(pHVar13 + 0x1c) < (int)(uVar1 + iVar14)) {
    dVar30 = 4503599627370496.0;
    dVar29 = 4503601774854144.0;
    dVar28 = 65535.0;
    for (iVar14 = 0; iVar17 = (**(code **)(*piVar23 + 0x18))(in_r6), iVar14 < iVar17;
        iVar14 = iVar14 + 1) {
      uVar2 = iVar14 + (int)uVar24;
      puVar26 = (ushort *)
                (*(int *)(pHVar13 + 0x2c) +
                (uVar1 + ((*(uint *)(pHVar13 + 0x28) & uVar2) << (*(uint *)(pHVar13 + 0x24) & 0x3f))
                ) * 2);
      iVar15 = (**(code **)(*piVar23 + 0x14))(in_r6);
      iVar16 = (**(code **)(*piVar23 + 0x20))(in_r6);
      iVar17 = *(int *)(pHVar13 + 0x1c);
      puVar25 = (ushort *)(iVar16 + iVar14 * iVar15 * 2);
      iVar15 = uVar2 - 1;
      iVar16 = uVar2 + 1;
      for (iVar22 = 0; iVar22 < (int)(iVar17 - uVar1); iVar22 = iVar22 + 1) {
        if (*puVar25 != 0) {
          iVar21 = iVar22 + uVar1;
          iVar18 = iVar21 + -1;
          iVar19 = iVar21 + 1;
          lVar4 = getHeight(aHStack_c0,iVar18,iVar15);
          lVar5 = getHeight(aHStack_c0,iVar18,uVar2);
          lVar6 = getHeight(aHStack_c0,iVar18,iVar16);
          lVar7 = getHeight(aHStack_c0,iVar21,iVar15);
          lVar8 = getHeight(aHStack_c0,iVar21,uVar2);
          lVar9 = getHeight(aHStack_c0,iVar18,iVar16);
          lVar10 = getHeight(aHStack_c0,iVar19,uVar2);
          lVar11 = getHeight(aHStack_c0,iVar19,iVar15);
          lVar12 = getHeight(aHStack_c0,iVar19,iVar16);
          uStack_8c = (uint)*puVar25;
          uVar3 = ((uint)((lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar5 + lVar4
                          & 0xffffffffU) / 9) & 0xffff) - (uint)*puVar26;
          uStack_84 = uVar3 ^ 0x80000000;
          iVar21 = (int)((float)((double)CONCAT44(local_90,(uint)*puVar26) - dVar30) +
                        (float)((double)((float)((double)(CONCAT44(local_88,uVar3) ^ 0x80000000) -
                                                dVar29) *
                                        (float)((double)(float)((double)CONCAT44(local_90,uStack_8c)
                                                               - dVar30) * dVar27)) / dVar28));
          local_78 = (longlong)iVar21;
          *puVar26 = (ushort)iVar21;
        }
        puVar26 = puVar26 + 1;
        puVar25 = puVar25 + 1;
      }
      iVar15 = (**(code **)(*piVar23 + 0x14))(in_r6);
      iVar16 = uVar2 - 1;
      puVar26 = (ushort *)
                (*(int *)(pHVar13 + 0x2c) +
                ((*(uint *)(pHVar13 + 0x28) & uVar2) << (*(uint *)(pHVar13 + 0x24) & 0x3f)) * 2);
      iVar22 = uVar2 + 1;
      for (iVar21 = 0; iVar21 < (int)(iVar15 - (iVar17 - uVar1)); iVar21 = iVar21 + 1) {
        if (*puVar25 != 0) {
          iVar18 = iVar21 + uVar1;
          iVar19 = iVar18 + -1;
          iVar20 = iVar18 + 1;
          lVar4 = getHeight(aHStack_c0,iVar19,iVar16);
          lVar5 = getHeight(aHStack_c0,iVar19,uVar2);
          lVar6 = getHeight(aHStack_c0,iVar19,iVar22);
          lVar7 = getHeight(aHStack_c0,iVar18,iVar16);
          lVar8 = getHeight(aHStack_c0,iVar18,uVar2);
          lVar9 = getHeight(aHStack_c0,iVar19,iVar22);
          lVar10 = getHeight(aHStack_c0,iVar20,uVar2);
          lVar11 = getHeight(aHStack_c0,iVar20,iVar16);
          lVar12 = getHeight(aHStack_c0,iVar20,iVar22);
          uStack_84 = (uint)*puVar25;
          uVar3 = ((uint)((lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar5 + lVar4
                          & 0xffffffffU) / 9) & 0xffff) - (uint)*puVar26;
          uStack_8c = uVar3 ^ 0x80000000;
          iVar18 = (int)((float)((double)CONCAT44(local_88,(uint)*puVar26) - dVar30) +
                        (float)((double)((float)((double)(CONCAT44(local_90,uVar3) ^ 0x80000000) -
                                                dVar29) *
                                        (float)((double)(float)((double)CONCAT44(local_88,uStack_84)
                                                               - dVar30) * dVar27)) / dVar28));
          local_78 = (longlong)iVar18;
          *puVar26 = (ushort)iVar18;
        }
        puVar26 = puVar26 + 1;
        puVar25 = puVar25 + 1;
      }
    }
  }
  else {
    dVar28 = 4503599627370496.0;
    dVar29 = 4503601774854144.0;
    dVar30 = 65535.0;
    for (iVar14 = 0; iVar17 = (**(code **)(*piVar23 + 0x18))(in_r6), iVar14 < iVar17;
        iVar14 = iVar14 + 1) {
      uVar2 = iVar14 + (int)uVar24;
      puVar25 = (ushort *)
                (*(int *)(pHVar13 + 0x2c) +
                (uVar1 + ((*(uint *)(pHVar13 + 0x28) & uVar2) << (*(uint *)(pHVar13 + 0x24) & 0x3f))
                ) * 2);
      iVar17 = (**(code **)(*piVar23 + 0x14))(in_r6);
      iVar15 = (**(code **)(*piVar23 + 0x20))(in_r6);
      puVar26 = (ushort *)(iVar15 + iVar14 * iVar17 * 2);
      iVar17 = uVar2 - 1;
      iVar15 = uVar2 + 1;
      for (iVar16 = 0; iVar22 = (**(code **)(*piVar23 + 0x14))(in_r6), iVar16 < iVar22;
          iVar16 = iVar16 + 1) {
        if (*puVar26 != 0) {
          iVar22 = iVar16 + uVar1;
          iVar21 = iVar22 + -1;
          iVar18 = iVar22 + 1;
          lVar4 = getHeight(aHStack_c0,iVar21,iVar17);
          lVar5 = getHeight(aHStack_c0,iVar21,uVar2);
          lVar6 = getHeight(aHStack_c0,iVar21,iVar15);
          lVar7 = getHeight(aHStack_c0,iVar22,iVar17);
          lVar8 = getHeight(aHStack_c0,iVar22,uVar2);
          lVar9 = getHeight(aHStack_c0,iVar21,iVar15);
          lVar10 = getHeight(aHStack_c0,iVar18,uVar2);
          lVar11 = getHeight(aHStack_c0,iVar18,iVar17);
          lVar12 = getHeight(aHStack_c0,iVar18,iVar15);
          uStack_8c = (uint)*puVar26;
          uVar3 = ((uint)((lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar5 + lVar4
                          & 0xffffffffU) / 9) & 0xffff) - (uint)*puVar25;
          uStack_84 = uVar3 ^ 0x80000000;
          iVar22 = (int)((float)((double)CONCAT44(local_90,(uint)*puVar25) - dVar28) +
                        (float)((double)((float)((double)(CONCAT44(local_88,uVar3) ^ 0x80000000) -
                                                dVar29) *
                                        (float)((double)(float)((double)CONCAT44(local_90,uStack_8c)
                                                               - dVar28) * dVar27)) / dVar30));
          local_78 = (longlong)iVar22;
          *puVar25 = (ushort)iVar22;
        }
        puVar25 = puVar25 + 1;
        puVar26 = puVar26 + 1;
      }
    }
  }
  ~HeightMap(aHStack_c0);
  FUN_007a4518();
  return;
}


