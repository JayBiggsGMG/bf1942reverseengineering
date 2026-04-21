/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::update
 * Entry: 00655124
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::update(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void dice::bf::ai::StrategicMap::update(MapPos *param_1,MapPos *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  char cVar7;
  int iVar6;
  int iVar8;
  int iVar10;
  longlong lVar9;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  uint local_b0 [3];
  uint local_a4 [3];
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  uint local_64;
  int local_60;
  int local_5c [3];
  int local_50 [20];
  
  iVar19 = MapPos::mSizeX;
  if (MapPos::mSizeX < 1) {
    iVar19 = MapPos::mSizeX + *(int *)(param_1 + 0x20) * 0x40;
  }
  iVar18 = MapPos::mSizeZ;
  if (MapPos::mSizeZ < 1) {
    iVar18 = MapPos::mSizeZ + *(int *)(param_1 + 0x24) * 0x40;
  }
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  CellMap::unPack(*(CellMap **)(param_1 + 0x10),(MapPos *)&local_8c,(MapPos *)&local_80);
  for (iVar6 = 0; iVar6 < iVar18; iVar6 = iVar6 + 1) {
    for (iVar11 = 0; iVar11 < iVar19; iVar11 = iVar11 + 1) {
      local_5c[1] = 0;
      local_5c[0] = iVar11;
      local_5c[2] = iVar6;
      (**(code **)(**(int **)(param_1 + 0x10) + 8))(*(int **)(param_1 + 0x10),local_5c,3);
    }
  }
  for (uVar15 = 0; (int)uVar15 < iVar18; uVar15 = uVar15 + 0x40) {
    for (uVar16 = 0; (int)uVar16 < iVar19; uVar16 = uVar16 + 0x40) {
      local_b0[1] = 0;
      local_b0[0] = uVar16;
      local_b0[2] = uVar15;
      createStrategicCell((StrategicMap *)param_1,(MapPos *)local_b0);
      uVar14 = 0;
      uVar12 = *(uint *)(param_1 + 0x18);
      iVar13 = 0;
      iVar11 = (int)local_b0[2] >> 6;
      iVar6 = *(int *)(param_1 + 0xc);
      iVar1 = (int)local_b0[0] >> 6;
      do {
        if (((1 << (uVar14 & 0x3f)) << 4 &
            (uint)*(byte *)(iVar6 + ((iVar11 << (uVar12 & 0x3f)) + iVar1) * 0x10 + 0xc)) != 0) {
          iVar8 = *(int *)(param_1 + 0xc) +
                  ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                  ((int)local_b0[0] >> 6)) * 0x10 + iVar13;
          iVar2 = *(int *)(param_1 + 0xc) +
                  ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                  ((int)local_b0[0] >> 6)) * 0x10 + iVar13;
          iVar10 = (local_b0[2] & 0xffffffc0) + (*(byte *)(iVar8 + 5) & 0x3f);
          local_6c = (local_b0[2] & 0xffffffc0) + (*(byte *)(iVar2 + 5) & 0x3f);
          local_68 = (local_b0[0] & 0xffffffc0) + (*(byte *)(iVar8 + 4) & 0x3f);
          iVar8 = (local_b0[0] & 0xffffffc0) + (*(byte *)(iVar2 + 4) & 0x3f);
          local_74 = iVar8;
          local_70 = uVar14;
          local_64 = uVar14;
          local_60 = iVar10;
          piVar5 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_1 + 0x14));
          local_50[1] = 0;
          local_50[0] = iVar8;
          local_50[2] = iVar10;
          (**(code **)(*piVar5 + 0x10))(piVar5,local_50);
        }
        uVar14 = uVar14 + 1;
        iVar13 = iVar13 + 2;
      } while ((int)uVar14 < 4);
    }
  }
  for (uVar15 = 0; (int)uVar15 < iVar18; uVar15 = uVar15 + 0x40) {
    for (uVar16 = 0; (int)uVar16 < iVar19; uVar16 = uVar16 + 0x40) {
      lVar17 = 0;
      uVar12 = 0;
      local_b0[1] = 0;
      local_b0[0] = uVar16;
      local_b0[2] = uVar15;
      do {
        lVar9 = 0;
        do {
          bVar4 = false;
          bVar3 = false;
          iVar6 = local_b0[2] + 0x40;
          if ((iVar19 == 0) || ((-1 < (int)local_b0[0] && ((int)local_b0[0] < iVar19)))) {
            bVar3 = true;
          }
          if (bVar3) {
            bVar3 = false;
            if ((iVar18 == 0) || ((-1 < iVar6 && (iVar6 < iVar18)))) {
              bVar3 = true;
            }
            if (bVar3) {
              bVar4 = true;
            }
          }
          if (bVar4) {
            if (((((1 << ((uint)lVar17 & 0x3f)) << 4 &
                  (uint)*(byte *)(*(int *)(param_1 + 0xc) +
                                  ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                                  ((int)local_b0[0] >> 6)) * 0x10 + 0xc)) != 0) &&
                (iVar11 = 1 << ((uint)lVar9 & 0x3f),
                (iVar11 << 4 &
                (uint)*(byte *)(*(int *)(param_1 + 0xc) +
                                (((iVar6 >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                                ((int)local_b0[0] >> 6)) * 0x10 + 0xc)) != 0)) &&
               (cVar7 = searchBetweenCell((StrategicMap *)param_1,local_b0,1,lVar17,lVar9),
               cVar7 != '\0')) {
              iVar6 = ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                      ((int)local_b0[0] >> 6)) * 0x10;
              *(uint *)(*(int *)(param_1 + 0xc) + iVar6) =
                   *(uint *)(*(int *)(param_1 + 0xc) + iVar6) | iVar11 << (uVar12 & 0x3f);
            }
          }
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < 4);
        lVar17 = lVar17 + 1;
        uVar12 = uVar12 + 4;
      } while ((int)lVar17 < 4);
      lVar17 = 0;
      uVar12 = 0;
      do {
        lVar9 = 0;
        do {
          bVar4 = false;
          bVar3 = false;
          iVar6 = local_b0[0] + 0x40;
          if ((iVar19 == 0) || ((-1 < iVar6 && (iVar6 < iVar19)))) {
            bVar3 = true;
          }
          if (bVar3) {
            bVar3 = false;
            if ((iVar18 == 0) || ((-1 < (int)local_b0[2] && ((int)local_b0[2] < iVar18)))) {
              bVar3 = true;
            }
            if (bVar3) {
              bVar4 = true;
            }
          }
          if (bVar4) {
            if (((((1 << ((uint)lVar17 & 0x3f)) << 4 &
                  (uint)*(byte *)(*(int *)(param_1 + 0xc) +
                                  ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                                  ((int)local_b0[0] >> 6)) * 0x10 + 0xc)) != 0) &&
                (iVar11 = 1 << ((uint)lVar9 & 0x3f),
                (iVar11 << 4 &
                (uint)*(byte *)(*(int *)(param_1 + 0xc) +
                                ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                                (iVar6 >> 6)) * 0x10 + 0xc)) != 0)) &&
               (cVar7 = searchBetweenCell((StrategicMap *)param_1,local_b0,0,lVar17,lVar9),
               cVar7 != '\0')) {
              iVar6 = ((((int)local_b0[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                      ((int)local_b0[0] >> 6)) * 0x10;
              *(uint *)(*(int *)(param_1 + 0xc) + iVar6) =
                   *(uint *)(*(int *)(param_1 + 0xc) + iVar6) | (iVar11 << (uVar12 & 0x3f)) << 0x10;
            }
          }
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < 4);
        lVar17 = lVar17 + 1;
        uVar12 = uVar12 + 4;
      } while ((int)lVar17 < 4);
    }
  }
  for (uVar15 = 0; (int)uVar15 < iVar18; uVar15 = uVar15 + 1) {
    for (uVar16 = 0; (int)uVar16 < iVar19; uVar16 = uVar16 + 1) {
      local_a4[1] = 0;
      local_a4[0] = uVar16;
      local_a4[2] = uVar15;
      iVar6 = getStrategicCellInfoNo((StrategicMap *)param_1,(MapPos *)local_a4);
      if (iVar6 != -1) {
        iVar11 = *(int *)(param_1 + 0xc) +
                 ((((int)local_a4[2] >> 6) << (*(uint *)(param_1 + 0x18) & 0x3f)) +
                 ((int)local_a4[0] >> 6)) * 0x10 + iVar6 * 2;
        local_90 = (local_a4[2] & 0xffffffc0) + (*(byte *)(iVar11 + 5) & 0x3f);
        local_98 = (local_a4[0] & 0xffffffc0) + (*(byte *)(iVar11 + 4) & 0x3f);
        local_94 = iVar6;
      }
    }
  }
  return;
}


