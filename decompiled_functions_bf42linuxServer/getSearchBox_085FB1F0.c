// Original: getSearchBox
// Cleaned: getSearchBox
// Address: 0x085FB1F0


/* dice::bf::ai::AStarLocalSearch::getSearchBox(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&, dice::bf::ai::MapPos&) */

undefined4
dice::bf::ai::AStarLocalSearch::getSearchBox
          (Vehicle *param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  MapPos *in_stack_fffffe4c;
  uint uVar13;
  uint *local_1a8;
  uint *local_1a4;
  int local_1a0;
  int local_174;
  int local_170;
  int local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  undefined4 local_158;
  uint local_154;
  uint local_14c;
  undefined4 local_148;
  uint local_144;
  uint local_10c [12];
  uint local_dc [51];
  
  local_15c = *(uint *)param_2;
  local_158 = *(undefined4 *)(param_2 + 4);
  local_154 = *(uint *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 4);
  local_148 = uVar1;
  iVar4 = getLevel((AStarLocalSearch *)param_1,(Vehicle *)&local_15c,in_stack_fffffe4c);
  uVar5 = 0;
  if (-1 < iVar4) {
    local_1a4 = local_10c;
    bVar9 = (byte)iVar4;
    iVar10 = 1 << (bVar9 & 0x1f);
    local_1a8 = local_dc;
    local_160 = 0;
    local_1a0 = 0;
    do {
      local_164 = 0;
      *local_1a4 = local_15c & -iVar10;
      local_1a4[2] = -iVar10 & local_154;
      local_1a4[1] = 0;
      *(undefined4 *)((int)local_dc + local_1a0) = *(undefined4 *)((int)local_10c + local_1a0);
      *(undefined4 *)((int)local_dc + local_1a0 + 4) =
           *(undefined4 *)((int)local_10c + local_1a0 + 4);
      *(undefined4 *)((int)local_dc + local_1a0 + 8) =
           *(undefined4 *)((int)local_10c + local_1a0 + 8);
      *local_1a8 = *local_1a8 + iVar10;
      local_1a8[2] = local_1a8[2] + iVar10;
      local_168 = 0;
      uVar12 = local_160;
      do {
        if ((((byte)((int)local_164 >> ((byte)uVar12 & 0x1f)) ^ 1) & 1) != 0) {
          bVar3 = true;
          if (uVar12 == 1) {
            uVar11 = local_1a4[2];
            if ((int)uVar11 < (int)local_1a8[2]) {
              do {
                local_14c = *(uint *)((int)local_dc + local_1a0);
                uVar7 = MapPos::mMaskX ^ 0xffffffff;
                bVar2 = false;
                if (((uVar7 & local_14c) == 0) &&
                   (uVar7 = MapPos::mMaskZ ^ 0xffffffff, (uVar7 & uVar11) == 0)) {
                  bVar2 = true;
                }
                if (!bVar2) {
LAB_085fb8d4:
                  bVar3 = false;
                  break;
                }
                uVar13 = uVar7;
                local_148 = uVar1;
                local_144 = uVar11;
                piVar8 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),iVar4);
                iVar6 = (**(code **)(*piVar8 + 0x10))(piVar8,&local_14c,uVar7,uVar13);
                if (iVar6 != 0) goto LAB_085fb8d4;
                uVar11 = uVar11 + (1 << (bVar9 & 0x1f));
              } while ((int)uVar11 < (int)local_1a8[2]);
            }
            if (bVar3) {
              *local_1a8 = *local_1a8 + (1 << (bVar9 & 0x1f));
            }
            else {
              local_164 = local_164 | 2;
            }
          }
          else if ((int)uVar12 < 2) {
            if (uVar12 == 0) {
              uVar11 = *local_1a4;
              if ((int)uVar11 < (int)*local_1a8) {
                do {
                  local_144 = *(uint *)((int)local_dc + local_1a0 + 8);
                  bVar2 = false;
                  uVar7 = MapPos::mMaskX ^ 0xffffffff;
                  if (((uVar7 & uVar11) == 0) &&
                     (uVar7 = MapPos::mMaskZ ^ 0xffffffff, (uVar7 & local_144) == 0)) {
                    bVar2 = true;
                  }
                  if (!bVar2) {
LAB_085fb7d3:
                    bVar3 = false;
                    break;
                  }
                  uVar13 = uVar7;
                  local_14c = uVar11;
                  local_148 = uVar1;
                  piVar8 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),iVar4);
                  iVar6 = (**(code **)(*piVar8 + 0x10))(piVar8,&local_14c,uVar7,uVar13);
                  if (iVar6 != 0) goto LAB_085fb7d3;
                  uVar11 = uVar11 + (1 << (bVar9 & 0x1f));
                } while ((int)uVar11 < (int)*local_1a8);
              }
              if (bVar3) {
                local_1a8[2] = local_1a8[2] + (1 << (bVar9 & 0x1f));
              }
              else {
                local_164 = local_164 | 1;
              }
            }
          }
          else if (uVar12 == 2) {
            uVar11 = *local_1a4;
            if ((int)uVar11 < (int)*local_1a8) {
              do {
                bVar2 = false;
                local_144 = *(int *)((int)local_10c + local_1a0 + 8) - (1 << (bVar9 & 0x1f));
                uVar7 = MapPos::mMaskX ^ 0xffffffff;
                if (((uVar7 & uVar11) == 0) &&
                   (uVar7 = MapPos::mMaskZ ^ 0xffffffff, (uVar7 & local_144) == 0)) {
                  bVar2 = true;
                }
                if (!bVar2) {
LAB_085fb6c9:
                  bVar3 = false;
                  break;
                }
                uVar13 = uVar7;
                local_14c = uVar11;
                local_148 = uVar1;
                piVar8 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),iVar4);
                iVar6 = (**(code **)(*piVar8 + 0x10))(piVar8,&local_14c,uVar7,uVar13);
                if (iVar6 != 0) goto LAB_085fb6c9;
                uVar11 = uVar11 + (1 << (bVar9 & 0x1f));
              } while ((int)uVar11 < (int)*local_1a8);
            }
            if (bVar3) {
              local_1a4[2] = local_1a4[2] - (1 << (bVar9 & 0x1f));
            }
            else {
              local_164 = local_164 | 4;
            }
          }
          else if (uVar12 == 3) {
            uVar11 = local_1a4[2];
            if ((int)uVar11 < (int)local_1a8[2]) {
              do {
                bVar2 = false;
                local_14c = *(int *)((int)local_10c + local_1a0) - (1 << (bVar9 & 0x1f));
                uVar7 = MapPos::mMaskX ^ 0xffffffff;
                if (((uVar7 & local_14c) == 0) &&
                   (uVar7 = MapPos::mMaskZ ^ 0xffffffff, (uVar7 & uVar11) == 0)) {
                  bVar2 = true;
                }
                if (!bVar2) {
LAB_085fb5b8:
                  bVar3 = false;
                  break;
                }
                uVar13 = uVar7;
                local_148 = uVar1;
                local_144 = uVar11;
                piVar8 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),iVar4);
                iVar6 = (**(code **)(*piVar8 + 0x10))(piVar8,&local_14c,uVar7,uVar13);
                if (iVar6 != 0) goto LAB_085fb5b8;
                uVar11 = uVar11 + (1 << (bVar9 & 0x1f));
              } while ((int)uVar11 < (int)local_1a8[2]);
            }
            if (bVar3) {
              *local_1a4 = *local_1a4 - (1 << (bVar9 & 0x1f));
            }
            else {
              local_164 = local_164 | 8;
            }
          }
          local_168 = local_168 + 1;
        }
        uVar12 = uVar12 + 1 & 3;
      } while ((local_164 != 0xf) && (local_168 < 0x20));
      local_1a4 = local_1a4 + 3;
      local_1a8 = local_1a8 + 3;
      local_1a0 = local_1a0 + 0xc;
      local_160 = local_160 + 1;
    } while ((int)local_160 < 4);
    local_160 = 0;
    iVar4 = 0;
    do {
      iVar10 = (*(int *)((int)local_dc + iVar4) - *(int *)((int)local_10c + iVar4)) *
               (*(int *)((int)local_dc + iVar4 + 8) - *(int *)((int)local_10c + iVar4 + 8));
      if ((local_160 == 0) || (local_170 < iVar10)) {
        local_174 = local_160;
        local_170 = iVar10;
      }
      iVar4 = iVar4 + 0xc;
      local_160 = local_160 + 1;
    } while ((int)local_160 < 4);
    *(uint *)param_3 = local_10c[local_174 * 3];
    *(uint *)(param_3 + 4) = local_10c[local_174 * 3 + 1];
    *(uint *)(param_3 + 8) = local_10c[local_174 * 3 + 2];
    *(uint *)param_4 = local_dc[local_174 * 3];
    *(uint *)(param_4 + 4) = local_dc[local_174 * 3 + 1];
    *(uint *)(param_4 + 8) = local_dc[local_174 * 3 + 2];
    iVar6 = 1 << (bVar9 & 0x1f);
    *(int *)param_3 = *(int *)param_3 - iVar6;
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) - iVar6;
    iVar4 = *(int *)param_4;
    iVar10 = *(int *)(param_4 + 8);
    *(int *)param_4 = iVar4 + iVar6;
    *(int *)(param_4 + 8) = iVar6 + iVar10;
    if ((*(int *)param_3 == iVar4 + iVar6) || (*(int *)(param_3 + 8) == iVar6 + iVar10)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  return uVar5;
}

