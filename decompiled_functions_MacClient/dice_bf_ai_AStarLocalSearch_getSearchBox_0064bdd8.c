/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::getSearchBox
 * Entry: 0064bdd8
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::getSearchBox(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&, dice::bf::ai::MapPos&) */

undefined8
dice::bf::ai::AStarLocalSearch::getSearchBox
          (Vehicle *param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  ulonglong uVar20;
  MapPos *pMStack00000020;
  MapPos *pMStack00000024;
  uint local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  undefined4 local_c0;
  uint local_bc;
  uint local_b8 [5];
  int local_a4;
  int local_a0;
  int local_98;
  int local_94;
  int local_8c;
  uint local_88 [5];
  int local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_5c;
  uint local_58;
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  local_d0 = *(uint *)param_2;
  local_c8 = *(uint *)(param_2 + 8);
  pMStack00000020 = param_3;
  pMStack00000024 = param_4;
  local_cc = uVar1;
  local_c0 = uVar1;
  lVar8 = getLevel(param_1,(MapPos *)&local_d0);
  if (lVar8 < 0) {
    uVar9 = 0;
  }
  else {
    uVar13 = (uint)lVar8;
    uVar4 = 1 << (uVar13 & 0x3f);
    uVar20 = (ulonglong)uVar4;
    local_58 = ~(uVar4 - 1);
    puVar18 = local_b8;
    puVar19 = local_88;
    uVar14 = 0;
    do {
      uVar15 = 0;
      uVar3 = local_58 & local_d0;
      *puVar18 = uVar3;
      puVar18[1] = 0;
      iVar17 = 0;
      puVar18[2] = local_58 & local_c8;
      *puVar19 = uVar3;
      uVar16 = puVar18[2];
      puVar19[1] = puVar18[1];
      *puVar19 = uVar3 + uVar4;
      puVar19[2] = uVar16 + uVar4;
      uVar16 = uVar14;
      while ((uVar15 != 0xf && (iVar17 < 0x20))) {
        if ((uVar15 & 1 << (uVar16 & 0x3f)) == 0) {
          bVar6 = true;
          if (uVar16 == 2) {
            uVar3 = puVar18[2];
            uVar2 = *puVar19;
            for (uVar12 = (ulonglong)*puVar18; local_c4 = (uint)uVar12, (int)local_c4 < (int)uVar2;
                uVar12 = uVar12 + uVar20) {
              bVar5 = false;
              local_bc = (uint)(uVar3 - uVar20);
              if (((uVar12 & ~(ulonglong)MapPos::mMaskX) == 0) &&
                 ((uVar3 - uVar20 & ~(ulonglong)MapPos::mMaskZ) == 0)) {
                bVar5 = true;
              }
              if (!bVar5) {
LAB_0064c098:
                bVar6 = false;
                break;
              }
              local_c0 = uVar1;
              piVar10 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),uVar13);
              iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,&local_c4);
              if (iVar11 != 0) goto LAB_0064c098;
            }
            if (bVar6) {
              puVar18[2] = puVar18[2] - uVar4;
            }
            else {
              uVar15 = uVar15 | 4;
            }
          }
          else if ((int)uVar16 < 2) {
            if (uVar16 == 0) {
              uVar3 = puVar19[2];
              uVar2 = *puVar19;
              for (uVar12 = (ulonglong)*puVar18; local_c4 = (uint)uVar12, (int)local_c4 < (int)uVar2
                  ; uVar12 = uVar12 + uVar20) {
                bVar5 = false;
                if (((uVar12 & ~(ulonglong)MapPos::mMaskX) == 0) && ((uVar3 & ~MapPos::mMaskZ) == 0)
                   ) {
                  bVar5 = true;
                }
                if (!bVar5) {
LAB_0064bf54:
                  bVar6 = false;
                  break;
                }
                local_c0 = uVar1;
                local_bc = uVar3;
                piVar10 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),uVar13);
                iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,&local_c4);
                if (iVar11 != 0) goto LAB_0064bf54;
              }
              if (bVar6) {
                puVar19[2] = uVar4 + puVar19[2];
              }
              else {
                uVar15 = uVar15 | 1;
              }
            }
            else if (-1 < (int)uVar16) {
              uVar3 = *puVar19;
              uVar2 = puVar19[2];
              for (uVar12 = (ulonglong)puVar18[2]; local_bc = (uint)uVar12,
                  (int)local_bc < (int)uVar2; uVar12 = uVar12 + uVar20) {
                bVar5 = false;
                if (((uVar3 & ~MapPos::mMaskX) == 0) && ((uVar12 & ~(ulonglong)MapPos::mMaskZ) == 0)
                   ) {
                  bVar5 = true;
                }
                if (!bVar5) {
LAB_0064bff4:
                  bVar6 = false;
                  break;
                }
                local_c4 = uVar3;
                local_c0 = uVar1;
                piVar10 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),uVar13);
                iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,&local_c4);
                if (iVar11 != 0) goto LAB_0064bff4;
              }
              if (bVar6) {
                *puVar19 = uVar4 + *puVar19;
              }
              else {
                uVar15 = uVar15 | 2;
              }
            }
          }
          else if ((int)uVar16 < 4) {
            uVar3 = *puVar18;
            uVar2 = puVar19[2];
            for (uVar12 = (ulonglong)puVar18[2]; local_bc = (uint)uVar12, (int)local_bc < (int)uVar2
                ; uVar12 = uVar12 + uVar20) {
              bVar5 = false;
              local_c4 = (uint)(uVar3 - uVar20);
              if (((uVar3 - uVar20 & ~(ulonglong)MapPos::mMaskX) == 0) &&
                 ((uVar12 & ~(ulonglong)MapPos::mMaskZ) == 0)) {
                bVar5 = true;
              }
              if (!bVar5) {
LAB_0064c13c:
                bVar6 = false;
                break;
              }
              local_c0 = uVar1;
              piVar10 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_1 + 0x34),uVar13);
              iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,&local_c4);
              if (iVar11 != 0) goto LAB_0064c13c;
            }
            if (bVar6) {
              *puVar18 = *puVar18 - uVar4;
            }
            else {
              uVar15 = uVar15 | 8;
            }
          }
          iVar17 = iVar17 + 1;
        }
        uVar16 = uVar16 + 1 & 3;
      }
      uVar14 = uVar14 + 1;
      puVar18 = puVar18 + 3;
      puVar19 = puVar19 + 3;
    } while ((int)uVar14 < 4);
    iVar11 = (local_88[0] - local_b8[0]) * (local_88[2] - local_b8[2]);
    iVar7 = (local_88[3] - local_b8[3]) * (local_74 - local_a4);
    iVar17 = iVar11;
    if (iVar11 < iVar7) {
      iVar17 = iVar7;
    }
    uVar13 = (uint)(iVar11 < iVar7);
    iVar11 = (local_70 - local_a0) * (local_68 - local_98);
    if (iVar17 < iVar11) {
      uVar13 = 2;
      iVar17 = iVar11;
    }
    if (iVar17 < (local_64 - local_94) * (local_5c - local_8c)) {
      uVar13 = 3;
    }
    uVar14 = local_b8[uVar13 * 3 + 1];
    uVar16 = local_b8[uVar13 * 3 + 2];
    *(uint *)pMStack00000020 = local_b8[uVar13 * 3];
    uVar3 = local_88[uVar13 * 3 + 1];
    *(uint *)(pMStack00000020 + 4) = uVar14;
    uVar14 = local_88[uVar13 * 3];
    *(uint *)(pMStack00000020 + 8) = uVar16;
    *(uint *)pMStack00000024 = uVar14;
    uVar13 = local_88[uVar13 * 3 + 2];
    *(uint *)(pMStack00000024 + 4) = uVar3;
    *(uint *)(pMStack00000024 + 8) = uVar13;
    *(uint *)pMStack00000020 = *(uint *)pMStack00000020 - uVar4;
    *(uint *)(pMStack00000020 + 8) = *(uint *)(pMStack00000020 + 8) - uVar4;
    uVar13 = *(uint *)pMStack00000024;
    *(uint *)pMStack00000024 = uVar13 + uVar4;
    *(uint *)(pMStack00000024 + 8) = *(uint *)(pMStack00000024 + 8) + uVar4;
    if ((*(uint *)pMStack00000020 == uVar13 + uVar4) ||
       (*(uint *)(pMStack00000020 + 8) == *(uint *)(pMStack00000024 + 8))) {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  return uVar9;
}


