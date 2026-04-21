// Original: update
// Cleaned: update
// Address: 0x0860F720


/* dice::bf::ai::StrategicMap::update(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void dice::bf::ai::StrategicMap::update(MapPos *param_1,MapPos *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint local_330;
  int local_310;
  int local_30c;
  int local_308;
  uint local_304;
  uint local_300;
  uint local_2fc [4];
  int local_2ec;
  int local_2e8;
  int local_2e4;
  int local_1ac [4];
  int local_19c;
  int local_198;
  int local_194;
  int local_18c;
  int local_188;
  int local_184;
  int local_7c [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_5c;
  undefined4 local_58;
  int local_54;
  int local_4c;
  undefined4 local_48;
  int local_44;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  
  local_30c = MapPos::mSizeX;
  local_310 = MapPos::mSizeZ;
  if (MapPos::mSizeX < 1) {
    local_30c = MapPos::mSizeX + *(int *)(param_1 + 0x18) * 0x40;
  }
  if (MapPos::mSizeZ < 1) {
    local_310 = MapPos::mSizeZ + *(int *)(param_1 + 0x1c) * 0x40;
  }
  local_54 = local_310;
  local_5c = local_30c;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_58 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_7c[0] = 0;
  local_7c[1] = 0;
  local_7c[2] = 0;
  CellMap::unPack(*(CellMap **)(param_1 + 8),(MapPos *)local_7c,(MapPos *)&local_6c);
  local_304 = 0;
  if (0 < local_310) {
    do {
      local_300 = 0;
      if (0 < local_30c) {
        do {
          local_7c[0] = local_300;
          local_7c[2] = local_304;
          local_7c[1] = 0;
          (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(int **)(param_1 + 8),(MapPos *)local_7c,3,local_300);
          local_300 = local_300 + 1;
        } while ((int)local_300 < local_30c);
      }
      local_304 = local_304 + 1;
    } while ((int)local_304 < local_310);
    local_304 = 0;
    if (0 < local_310) {
      do {
        local_300 = 0;
        if (0 < local_30c) {
          do {
            local_24 = local_304;
            local_2c = local_300;
            local_28 = 0;
            createStrategicCell((StrategicMap *)param_1,(MapPos *)&local_2c);
            iVar9 = (int)local_2c >> 6;
            iVar5 = (int)local_24 >> 6;
            uVar1 = *(undefined4 *)(param_1 + 0x10);
            iVar13 = *(int *)(param_1 + 4);
            local_308 = 0;
            do {
              if ((0x10 << ((byte)local_308 & 0x1f) &
                  (uint)*(byte *)(((iVar5 << ((byte)uVar1 & 0x1f)) + iVar9) * 0x10 + iVar13 + 0xc))
                  != 0) {
                piVar6 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_1 + 0xc));
                uVar11 = local_2c & 0xffffffc0;
                iVar7 = StrategicCell::getPositionX
                                  ((StrategicCell *)
                                   (((((int)local_24 >> 6) <<
                                     ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                    ((int)local_2c >> 6)) * 0x10 + *(int *)(param_1 + 4)),local_308)
                ;
                iVar7 = uVar11 + iVar7;
                uVar11 = local_24 & 0xffffffc0;
                local_194 = StrategicCell::getPositionZ
                                      ((StrategicCell *)
                                       (((((int)local_24 >> 6) <<
                                         ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                        ((int)local_2c >> 6)) * 0x10 + *(int *)(param_1 + 4)),
                                       local_308);
                local_194 = uVar11 + local_194;
                local_198 = local_308;
                uVar12 = local_2c & 0xffffffc0;
                local_19c = iVar7;
                iVar8 = StrategicCell::getPositionX
                                  ((StrategicCell *)
                                   (((((int)local_24 >> 6) <<
                                     ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                    ((int)local_2c >> 6)) * 0x10 + *(int *)(param_1 + 4)),local_308)
                ;
                uVar11 = local_24 & 0xffffffc0;
                local_1ac[2] = StrategicCell::getPositionZ
                                         ((StrategicCell *)
                                          (((((int)local_24 >> 6) <<
                                            ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                           ((int)local_2c >> 6)) * 0x10 + *(int *)(param_1 + 4)),
                                          local_308);
                local_1ac[2] = uVar11 + local_1ac[2];
                local_188 = local_308;
                local_1ac[1] = 0;
                local_1ac[0] = iVar7;
                local_18c = uVar12 + iVar8;
                local_184 = local_1ac[2];
                (**(code **)(*piVar6 + 0x10))(piVar6,local_1ac);
              }
              local_308 = local_308 + 1;
            } while (local_308 < 4);
            local_300 = local_300 + 0x40;
          } while ((int)local_300 < local_30c);
        }
        local_304 = local_304 + 0x40;
      } while ((int)local_304 < local_310);
      local_304 = 0;
      if (0 < local_310) {
        do {
          local_300 = 0;
          if (0 < local_30c) {
            do {
              local_2c = local_300;
              local_24 = local_304;
              local_28 = 0;
              local_308 = 0;
              local_330 = local_300;
              uVar11 = local_304;
              do {
                iVar13 = 0;
                do {
                  local_3c = local_330;
                  bVar2 = false;
                  local_38 = local_28;
                  local_34 = uVar11 + 0x40;
                  bVar3 = false;
                  if ((local_4c == local_5c) ||
                     ((local_4c <= (int)local_330 && ((int)local_330 < local_5c)))) {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    cVar4 = MapPos::isInside((MapPos *)&local_3c,local_34,local_44,local_54);
                    uVar11 = local_24;
                    if (cVar4 == '\0') {
                      local_330 = local_2c;
                    }
                    else {
                      local_330 = local_2c;
                      bVar3 = true;
                    }
                  }
                  if (bVar3) {
                    if ((((1 << ((byte)local_308 & 0x1f)) << 4 &
                         (uint)*(byte *)(((((int)uVar11 >> 6) <<
                                          ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                         ((int)local_330 >> 6)) * 0x10 + 0xc + *(int *)(param_1 + 4)
                                        )) != 0) &&
                       (iVar5 = 1 << ((byte)iVar13 & 0x1f),
                       (iVar5 << 4 &
                       (uint)*(byte *)(((((int)local_34 >> 6) <<
                                        ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                       ((int)local_3c >> 6)) * 0x10 + 0xc + *(int *)(param_1 + 4)))
                       != 0)) {
                      cVar4 = searchBetweenCell((StrategicMap *)param_1,(MapPos *)&local_2c,true,
                                                local_308,iVar13);
                      uVar11 = local_24;
                      if (cVar4 == '\0') {
                        local_330 = local_2c;
                      }
                      else {
                        puVar10 = (uint *)(((((int)local_24 >> 6) <<
                                            ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                           ((int)local_2c >> 6)) * 0x10 + *(int *)(param_1 + 4));
                        *puVar10 = *puVar10 | iVar5 << ((byte)(local_308 << 2) & 0x1f);
                        local_330 = local_2c;
                      }
                    }
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 < 4);
                local_308 = local_308 + 1;
              } while (local_308 < 4);
              local_308 = 0;
              while( true ) {
                iVar13 = 0;
                local_34 = uVar11;
                while( true ) {
                  local_3c = local_330 + 0x40;
                  local_38 = local_28;
                  bVar3 = false;
                  bVar2 = false;
                  if ((local_4c == local_5c) ||
                     ((local_4c <= (int)local_3c && ((int)local_3c < local_5c)))) {
                    bVar2 = true;
                  }
                  if ((bVar2) &&
                     (cVar4 = MapPos::isInside((MapPos *)&local_3c,local_34,local_44,local_54),
                     cVar4 != '\0')) {
                    bVar3 = true;
                  }
                  if (bVar3) {
                    if (((((1 << ((byte)local_308 & 0x1f)) << 4 &
                          (uint)*(byte *)(((((int)local_24 >> 6) <<
                                           ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                          ((int)local_2c >> 6)) * 0x10 + 0xc + *(int *)(param_1 + 4)
                                         )) != 0) &&
                        (iVar5 = 1 << ((byte)iVar13 & 0x1f),
                        (iVar5 << 4 &
                        (uint)*(byte *)(((((int)local_34 >> 6) <<
                                         ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                        ((int)local_3c >> 6)) * 0x10 + 0xc + *(int *)(param_1 + 4)))
                        != 0)) &&
                       (cVar4 = searchBetweenCell((StrategicMap *)param_1,(MapPos *)&local_2c,false,
                                                  local_308,iVar13), cVar4 != '\0')) {
                      puVar10 = (uint *)(((((int)local_24 >> 6) <<
                                          ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                         ((int)local_2c >> 6)) * 0x10 + *(int *)(param_1 + 4));
                      *puVar10 = *puVar10 | (iVar5 << ((byte)(local_308 << 2) & 0x1f)) << 0x10;
                    }
                  }
                  iVar13 = iVar13 + 1;
                  if (3 < iVar13) break;
                  local_330 = local_2c;
                  local_34 = local_24;
                }
                local_308 = local_308 + 1;
                if (3 < local_308) break;
                local_330 = local_2c;
                uVar11 = local_24;
              }
              local_300 = local_300 + 0x40;
            } while ((int)local_300 < local_30c);
          }
          local_304 = local_304 + 0x40;
        } while ((int)local_304 < local_310);
        local_304 = 0;
        if (0 < local_310) {
          do {
            local_300 = 0;
            if (0 < local_30c) {
              do {
                local_2fc[2] = local_304;
                local_2fc[0] = local_300;
                local_2fc[1] = 0;
                iVar13 = getStrategicCellInfoNo((StrategicMap *)param_1,(MapPos *)local_2fc);
                if (iVar13 != -1) {
                  uVar12 = local_2fc[0] & 0xffffffc0;
                  iVar5 = StrategicCell::getPositionX
                                    ((StrategicCell *)
                                     (((((int)local_2fc[2] >> 6) <<
                                       ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                      ((int)local_2fc[0] >> 6)) * 0x10 + *(int *)(param_1 + 4)),
                                     iVar13);
                  uVar11 = local_2fc[2] & 0xffffffc0;
                  local_2e4 = StrategicCell::getPositionZ
                                        ((StrategicCell *)
                                         (((((int)local_2fc[2] >> 6) <<
                                           ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) +
                                          ((int)local_2fc[0] >> 6)) * 0x10 + *(int *)(param_1 + 4)),
                                         iVar13);
                  local_2e4 = uVar11 + local_2e4;
                  local_2ec = uVar12 + iVar5;
                  local_2e8 = iVar13;
                }
                local_300 = local_300 + 1;
              } while ((int)local_300 < local_30c);
            }
            local_304 = local_304 + 1;
          } while ((int)local_304 < local_310);
        }
      }
    }
  }
  return;
}

