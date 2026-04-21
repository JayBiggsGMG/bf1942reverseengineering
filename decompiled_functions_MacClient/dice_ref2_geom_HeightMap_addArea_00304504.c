/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::addArea
 * Entry: 00304504
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::addArea(float, float, dice::ref2::geom::IHeightMap const&, float) */

void dice::ref2::geom::HeightMap::addArea
               (float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_r6;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  undefined8 local_48;
  
  dVar13 = (double)param_4;
  uVar10 = (int)param_1 & *(uint *)(param_3 + 0x28);
  uVar7 = (ulonglong)uVar10;
  uVar2 = (int)param_2 & *(uint *)(param_3 + 0x28);
  iVar3 = (**(code **)(*in_r6 + 0x14))(in_r6);
  if (*(int *)(param_3 + 0x1c) < (int)(uVar10 + iVar3)) {
    dVar14 = 4503599627370496.0;
    for (iVar3 = 0; iVar5 = (**(code **)(*in_r6 + 0x18))(in_r6), iVar3 < iVar5; iVar3 = iVar3 + 1) {
      uVar10 = iVar3 + uVar2;
      lVar8 = (ulonglong)*(uint *)(param_3 + 0x2c) +
              (uVar7 + ((*(uint *)(param_3 + 0x28) & uVar10) << (*(uint *)(param_3 + 0x24) & 0x3f))
              & 0x7fffffff) * 2;
      iVar5 = (**(code **)(*in_r6 + 0x14))(in_r6);
      iVar4 = (**(code **)(*in_r6 + 0x20))(in_r6);
      puVar11 = (ushort *)(iVar4 + iVar3 * iVar5 * 2);
      lVar6 = *(uint *)(param_3 + 0x1c) - uVar7;
      lVar12 = lVar6;
      if (0 < lVar6) {
        do {
          puVar9 = (ushort *)lVar8;
          local_48 = (double)CONCAT44(0x43300000,(uint)*puVar11);
          uVar1 = (uint)((double)(float)(local_48 - dVar14) * dVar13);
          if ((uint)*puVar9 + (uVar1 & 0xffff) < 0xffff) {
            *puVar9 = *puVar9 + (short)uVar1;
          }
          else {
            *puVar9 = 0xffff;
          }
          lVar8 = lVar8 + 2;
          puVar11 = puVar11 + 1;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      lVar12 = (**(code **)(*in_r6 + 0x14))(in_r6);
      lVar12 = lVar12 - lVar6;
      puVar9 = (ushort *)
               (*(int *)(param_3 + 0x2c) +
               ((*(uint *)(param_3 + 0x28) & uVar10) << (*(uint *)(param_3 + 0x24) & 0x3f)) * 2);
      if (0 < lVar12) {
        do {
          local_48 = (double)CONCAT44(0x43300000,(uint)*puVar11);
          uVar10 = (uint)((double)(float)(local_48 - dVar14) * dVar13);
          if ((uint)*puVar9 + (uVar10 & 0xffff) < 0xffff) {
            *puVar9 = *puVar9 + (short)uVar10;
          }
          else {
            *puVar9 = 0xffff;
          }
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
    }
  }
  else {
    dVar14 = 4503599627370496.0;
    for (iVar3 = 0; iVar5 = (**(code **)(*in_r6 + 0x18))(in_r6), iVar3 < iVar5; iVar3 = iVar3 + 1) {
      lVar12 = (ulonglong)*(uint *)(param_3 + 0x2c) +
               (uVar7 + ((*(uint *)(param_3 + 0x28) & iVar3 + uVar2) <<
                        (*(uint *)(param_3 + 0x24) & 0x3f)) & 0x7fffffff) * 2;
      iVar5 = (**(code **)(*in_r6 + 0x14))(in_r6);
      iVar4 = (**(code **)(*in_r6 + 0x20))(in_r6);
      puVar11 = (ushort *)(iVar4 + iVar3 * iVar5 * 2);
      for (iVar5 = 0; iVar4 = (**(code **)(*in_r6 + 0x14))(in_r6), iVar5 < iVar4; iVar5 = iVar5 + 1)
      {
        puVar9 = (ushort *)lVar12;
        local_48 = (double)CONCAT44(0x43300000,(uint)*puVar11);
        uVar10 = (uint)((double)(float)(local_48 - dVar14) * dVar13);
        if ((uint)*puVar9 + (uVar10 & 0xffff) < 0xffff) {
          *puVar9 = *puVar9 + (short)uVar10;
        }
        else {
          *puVar9 = 0xffff;
        }
        lVar12 = lVar12 + 2;
        puVar11 = puVar11 + 1;
      }
    }
  }
  return;
}


