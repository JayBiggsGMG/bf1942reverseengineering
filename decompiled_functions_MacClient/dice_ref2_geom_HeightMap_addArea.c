/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::addArea
 * Entry: 00304284
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::addArea(float, float, dice::ref2::geom::IHeightMap const&) */

void dice::ref2::geom::HeightMap::addArea(float param_1,float param_2,IHeightMap *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_r6;
  longlong lVar5;
  longlong lVar6;
  ushort *puVar7;
  ulonglong uVar8;
  ushort *puVar9;
  uint uVar10;
  longlong lVar11;
  
  uVar10 = (int)param_1 & *(uint *)(param_3 + 0x28);
  uVar8 = (ulonglong)uVar10;
  uVar1 = (int)param_2 & *(uint *)(param_3 + 0x28);
  iVar2 = (**(code **)(*in_r6 + 0x14))(in_r6);
  if (*(int *)(param_3 + 0x1c) < (int)(uVar10 + iVar2)) {
    for (iVar2 = 0; iVar4 = (**(code **)(*in_r6 + 0x18))(in_r6), iVar2 < iVar4; iVar2 = iVar2 + 1) {
      uVar10 = iVar2 + uVar1;
      lVar6 = (ulonglong)*(uint *)(param_3 + 0x2c) +
              (uVar8 + ((*(uint *)(param_3 + 0x28) & uVar10) << (*(uint *)(param_3 + 0x24) & 0x3f))
              & 0x7fffffff) * 2;
      iVar4 = (**(code **)(*in_r6 + 0x14))(in_r6);
      iVar3 = (**(code **)(*in_r6 + 0x20))(in_r6);
      puVar9 = (ushort *)(iVar3 + iVar2 * iVar4 * 2);
      lVar5 = *(uint *)(param_3 + 0x1c) - uVar8;
      lVar11 = lVar5;
      if (0 < lVar5) {
        do {
          puVar7 = (ushort *)lVar6;
          if ((uint)*puVar7 + (uint)*puVar9 < 0xffff) {
            *puVar7 = (ushort)((uint)*puVar7 + (uint)*puVar9);
          }
          else {
            *puVar7 = 0xffff;
          }
          lVar6 = lVar6 + 2;
          puVar9 = puVar9 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      lVar11 = (**(code **)(*in_r6 + 0x14))(in_r6);
      lVar11 = lVar11 - lVar5;
      puVar7 = (ushort *)
               (*(int *)(param_3 + 0x2c) +
               ((*(uint *)(param_3 + 0x28) & uVar10) << (*(uint *)(param_3 + 0x24) & 0x3f)) * 2);
      if (0 < lVar11) {
        do {
          if ((uint)*puVar7 + (uint)*puVar9 < 0xffff) {
            *puVar7 = (ushort)((uint)*puVar7 + (uint)*puVar9);
          }
          else {
            *puVar7 = 0xffff;
          }
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
    }
  }
  else {
    for (iVar2 = 0; iVar4 = (**(code **)(*in_r6 + 0x18))(in_r6), iVar2 < iVar4; iVar2 = iVar2 + 1) {
      lVar11 = (ulonglong)*(uint *)(param_3 + 0x2c) +
               (uVar8 + ((*(uint *)(param_3 + 0x28) & iVar2 + uVar1) <<
                        (*(uint *)(param_3 + 0x24) & 0x3f)) & 0x7fffffff) * 2;
      iVar4 = (**(code **)(*in_r6 + 0x14))(in_r6);
      iVar3 = (**(code **)(*in_r6 + 0x20))(in_r6);
      puVar9 = (ushort *)(iVar3 + iVar2 * iVar4 * 2);
      for (iVar4 = 0; iVar3 = (**(code **)(*in_r6 + 0x14))(in_r6), iVar4 < iVar3; iVar4 = iVar4 + 1)
      {
        puVar7 = (ushort *)lVar11;
        if ((uint)*puVar7 + (uint)*puVar9 < 0xffff) {
          *puVar7 = (ushort)((uint)*puVar7 + (uint)*puVar9);
        }
        else {
          *puVar7 = 0xffff;
        }
        lVar11 = lVar11 + 2;
        puVar9 = puVar9 + 1;
      }
    }
  }
  return;
}


