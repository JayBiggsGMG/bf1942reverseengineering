/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::setArea
 * Entry: 00304f7c
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::setArea(float, float, dice::ref2::geom::IHeightMap const&, float) */

void dice::ref2::geom::HeightMap::setArea
               (float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int *in_r6;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ushort *puVar15;
  ushort *puVar16;
  ulonglong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  dVar18 = (double)param_4;
  uVar6 = (int)param_1 & *(uint *)(param_3 + 0x28);
  uVar12 = (ulonglong)uVar6;
  uVar2 = (int)param_2 & *(uint *)(param_3 + 0x28);
  iVar7 = (**(code **)(*in_r6 + 0x14))(in_r6);
  if (*(int *)(param_3 + 0x1c) < (int)(uVar6 + iVar7)) {
    dVar20 = 4503599627370496.0;
    dVar19 = 65535.0;
    for (iVar7 = 0; iVar10 = (**(code **)(*in_r6 + 0x18))(in_r6), iVar7 < iVar10; iVar7 = iVar7 + 1)
    {
      uVar6 = iVar7 + uVar2;
      lVar14 = (ulonglong)*(uint *)(param_3 + 0x2c) +
               (uVar12 + ((*(uint *)(param_3 + 0x28) & uVar6) << (*(uint *)(param_3 + 0x24) & 0x3f))
               & 0x7fffffff) * 2;
      iVar10 = (**(code **)(*in_r6 + 0x14))(in_r6);
      iVar8 = (**(code **)(*in_r6 + 0x20))(in_r6);
      puVar16 = (ushort *)(iVar8 + iVar7 * iVar10 * 2);
      lVar5 = 0;
      lVar13 = *(uint *)(param_3 + 0x1c) - uVar12;
      iVar10 = (int)lVar13;
      if (0 < iVar10) {
        if (8 < iVar10) {
          bVar3 = false;
          if ((-1 < iVar10) && (iVar10 < 0x7fffffff)) {
            bVar3 = true;
          }
          if ((bVar3) && (uVar17 = (ulonglong)(lVar13 + -1 << 0x20) >> 0x23, 0 < iVar10 + -8)) {
            do {
              puVar15 = (ushort *)lVar14;
              *puVar15 = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)*puVar15) - dVar20)
                                      + (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)*puVar16) -
                                                                dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)*puVar15) - dVar20))) /
                                               dVar19));
              puVar15[1] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[1]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[1])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[1]) - dVar20)))
                                               / dVar19));
              puVar15[2] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[2]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[2])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[2]) - dVar20)))
                                               / dVar19));
              puVar15[3] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[3]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[3])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[3]) - dVar20)))
                                               / dVar19));
              lVar5 = lVar5 + 8;
              puVar15[4] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[4]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[4])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[4]) - dVar20)))
                                               / dVar19));
              puVar15[5] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[5]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[5])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[5]) - dVar20)))
                                               / dVar19));
              puVar15[6] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[6]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[6])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[6]) - dVar20)))
                                               / dVar19));
              puVar11 = puVar16 + 7;
              puVar16 = puVar16 + 8;
              puVar15[7] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar15[7]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)*puVar11) -
                                                                dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar15[7]) - dVar20)))
                                               / dVar19));
              lVar14 = lVar14 + 0x10;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
          }
        }
        lVar4 = lVar13 - lVar5;
        if ((int)lVar5 < iVar10) {
          do {
            uVar1 = *puVar16;
            puVar16 = puVar16 + 1;
            uVar9 = (uint)*(ushort *)lVar14;
            *(ushort *)lVar14 =
                 (ushort)(int)((float)((double)CONCAT44(0x43300000,uVar9) - dVar20) +
                              (float)((double)((float)((double)CONCAT44(0x43300000,(uint)uVar1) -
                                                      dVar20) *
                                              (float)(dVar18 - (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar9) - dVar20))) / dVar19));
            lVar14 = lVar14 + 2;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
      }
      lVar5 = (**(code **)(*in_r6 + 0x14))(in_r6);
      lVar5 = lVar5 - lVar13;
      iVar10 = (int)lVar5;
      puVar11 = (ushort *)
                (*(int *)(param_3 + 0x2c) +
                ((*(uint *)(param_3 + 0x28) & uVar6) << (*(uint *)(param_3 + 0x24) & 0x3f)) * 2);
      lVar13 = 0;
      if (0 < iVar10) {
        if (8 < iVar10) {
          bVar3 = false;
          if ((-1 < iVar10) && (iVar10 < 0x7fffffff)) {
            bVar3 = true;
          }
          if ((bVar3) && (uVar17 = (ulonglong)(lVar5 + -1 << 0x20) >> 0x23, 0 < iVar10 + -8)) {
            do {
              *puVar11 = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)*puVar11) - dVar20)
                                      + (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)*puVar16) -
                                                                dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)*puVar11) - dVar20))) /
                                               dVar19));
              puVar11[1] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[1]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[1])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[1]) - dVar20)))
                                               / dVar19));
              puVar11[2] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[2]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[2])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[2]) - dVar20)))
                                               / dVar19));
              puVar11[3] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[3]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[3])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[3]) - dVar20)))
                                               / dVar19));
              lVar13 = lVar13 + 8;
              puVar11[4] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[4]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[4])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[4]) - dVar20)))
                                               / dVar19));
              puVar11[5] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[5]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[5])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[5]) - dVar20)))
                                               / dVar19));
              puVar11[6] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[6]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)puVar16[6])
                                                                - dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[6]) - dVar20)))
                                               / dVar19));
              puVar15 = puVar16 + 7;
              puVar16 = puVar16 + 8;
              puVar11[7] = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)puVar11[7]) -
                                                dVar20) +
                                        (float)((double)((float)((double)CONCAT44(0x43300000,
                                                                                  (uint)*puVar15) -
                                                                dVar20) *
                                                        (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)puVar11[7]) - dVar20)))
                                               / dVar19));
              puVar11 = puVar11 + 8;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
          }
        }
        lVar5 = lVar5 - lVar13;
        if ((int)lVar13 < iVar10) {
          do {
            uVar1 = *puVar16;
            puVar16 = puVar16 + 1;
            *puVar11 = (ushort)(int)((float)((double)CONCAT44(0x43300000,(uint)*puVar11) - dVar20) +
                                    (float)((double)((float)((double)CONCAT44(0x43300000,(uint)uVar1
                                                                             ) - dVar20) *
                                                    (float)(dVar18 - (double)(float)((double)
                                                  CONCAT44(0x43300000,(uint)*puVar11) - dVar20))) /
                                           dVar19));
            puVar11 = puVar11 + 1;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
    }
  }
  else {
    dVar19 = 4503599627370496.0;
    dVar20 = 65535.0;
    for (iVar7 = 0; iVar10 = (**(code **)(*in_r6 + 0x18))(in_r6), iVar7 < iVar10; iVar7 = iVar7 + 1)
    {
      lVar5 = (ulonglong)*(uint *)(param_3 + 0x2c) +
              (uVar12 + ((*(uint *)(param_3 + 0x28) & iVar7 + uVar2) <<
                        (*(uint *)(param_3 + 0x24) & 0x3f)) & 0x7fffffff) * 2;
      iVar10 = (**(code **)(*in_r6 + 0x14))(in_r6);
      iVar8 = (**(code **)(*in_r6 + 0x20))(in_r6);
      puVar16 = (ushort *)(iVar8 + iVar7 * iVar10 * 2);
      for (iVar10 = 0; iVar8 = (**(code **)(*in_r6 + 0x14))(in_r6), iVar10 < iVar8;
          iVar10 = iVar10 + 1) {
        uVar1 = *puVar16;
        puVar16 = puVar16 + 1;
        uVar6 = (uint)*(ushort *)lVar5;
        *(ushort *)lVar5 =
             (ushort)(int)((float)((double)CONCAT44(0x43300000,uVar6) - dVar19) +
                          (float)((double)((float)((double)CONCAT44(0x43300000,(uint)uVar1) - dVar19
                                                  ) *
                                          (float)(dVar18 - (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar6) - dVar19))) / dVar20));
        lVar5 = lVar5 + 2;
      }
    }
  }
  return;
}


