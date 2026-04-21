// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x0816F460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFSpawnPointManager::updateStateMask(unsigned int*) */

void __thiscall
dice::bf::BFSpawnPointManager::updateStateMask(BFSpawnPointManager *this,uint *param_1)

{
  float fVar1;
  int iVar2;
  BFSpawnGroup *this_00;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longdouble lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_50;
  int local_30;
  int local_2c;
  
  iVar2 = *(int *)(this + 0x2c);
  uVar5 = iVar2 + 1U & 0xf;
  *(uint *)(this + 0x2c) = uVar5;
  bVar4 = 0;
  local_30 = *(int *)(*(int *)(this + 0x4c) + 8);
  local_2c = *(int *)(this + 0x4c);
  if (local_30 != local_2c) {
    local_50 = 0;
    do {
      this_00 = *(BFSpawnGroup **)(local_30 + 0x14);
      iVar9 = local_50 + uVar5 * 0x100;
      uVar12 = *(undefined4 *)this_00;
      *(undefined4 *)(*(int *)(this + 0x80) + iVar9) = uVar12;
      iVar7 = *(int *)(this + 0x80);
      uVar11 = 0;
      uVar13 = uVar12;
      uVar3 = BFSpawnGroup::getActive(SUB41(uVar12,0));
      *(undefined1 *)(iVar7 + 4 + iVar9) = uVar3;
      pfVar6 = (float *)BFSpawnGroup::getPos(this_00);
      fVar1 = *pfVar6;
      lVar10 = (longdouble)
               (**(code **)(*ref2::geom::terrainBase + 0xc))
                         (ref2::geom::terrainBase,uVar11,uVar12,uVar13);
      if ((longdouble)fVar1 <= lVar10) {
        if (0.0 <= fVar1) {
          iVar7 = *(int *)(this + 0x80);
          lVar10 = (longdouble)
                   (**(code **)(*ref2::geom::terrainBase + 0xc))(ref2::geom::terrainBase);
          *(char *)(iVar7 + 5 + uVar5 * 0x100 + local_50) =
               (char)(short)ROUND(((longdouble)fVar1 / lVar10) * (longdouble)_DAT_08674ba0);
        }
        else {
          *(undefined1 *)(*(int *)(this + 0x80) + 5 + uVar5 * 0x100 + local_50) = 0;
        }
      }
      else {
        *(undefined1 *)(*(int *)(this + 0x80) + 5 + iVar9) = 0xff;
      }
      iVar7 = BFSpawnGroup::getPos(this_00);
      fVar1 = *(float *)(iVar7 + 8);
      lVar10 = (longdouble)(**(code **)(*ref2::geom::terrainBase + 0x10))(ref2::geom::terrainBase);
      if ((longdouble)fVar1 <= lVar10) {
        if (0.0 <= fVar1) {
          iVar7 = *(int *)(this + 0x80);
          lVar10 = (longdouble)
                   (**(code **)(*ref2::geom::terrainBase + 0x10))(ref2::geom::terrainBase);
          *(char *)(iVar7 + 6 + uVar5 * 0x100 + local_50) =
               (char)(short)ROUND(((longdouble)fVar1 / lVar10) * (longdouble)_DAT_08674ba0);
        }
        else {
          *(undefined1 *)(*(int *)(this + 0x80) + 6 + uVar5 * 0x100 + local_50) = 0;
        }
      }
      else {
        *(undefined1 *)(*(int *)(this + 0x80) + 6 + uVar5 * 0x100 + local_50) = 0xff;
      }
      iVar8 = local_50 + iVar2 * 0x100;
      iVar7 = *(int *)(this + 0x80);
      iVar9 = local_50 + uVar5 * 0x100;
      if ((((*(int *)(iVar7 + iVar8) != *(int *)(iVar7 + iVar9)) ||
           (*(char *)(iVar7 + 4 + iVar8) != *(char *)(iVar7 + 4 + iVar9))) ||
          (*(char *)(iVar7 + 5 + iVar8) != *(char *)(iVar7 + 5 + iVar9))) ||
         (*(char *)(iVar7 + 6 + iVar8) != *(char *)(iVar7 + 6 + iVar9))) {
        *param_1 = *param_1 | 1 << (bVar4 & 0x1f);
      }
      local_50 = local_50 + 8;
      bVar4 = bVar4 + 1;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
      local_2c = *(int *)(this + 0x4c);
    } while (local_30 != local_2c);
  }
  return;
}

