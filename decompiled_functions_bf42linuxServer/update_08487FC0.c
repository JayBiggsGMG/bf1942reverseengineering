// Original: update
// Cleaned: update
// Address: 0x08487FC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIPathfinding::LocalMapInfo::update(std::string const&, dice::bf::ai::MapPos
   const&, dice::bf::ai::MapPos const&, int, unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::LocalMapInfo::update
          (LocalMapInfo *this,string *param_1,MapPos *param_2,MapPos *param_3,int param_4,
          uint param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  LocalMap *this_00;
  uint local_180;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  
  fVar2 = ABS(*(float *)this);
  uVar1 = (int)ROUND(fVar2) * 2 + 1;
  local_2c = uVar1;
  if ((int)uVar1 < 1) {
    local_2c = 1;
  }
  local_24 = local_2c * local_2c;
  uVar8 = local_24 >> 5;
  if ((local_24 & 0x1f) != 0) {
    uVar8 = uVar8 + 1;
  }
  local_28 = local_2c;
  local_20 = operator_new__(uVar8 * 4);
  uVar8 = local_24 >> 5;
  if ((local_24 & 0x1f) != 0) {
    uVar8 = uVar8 + 1;
  }
  uVar9 = 0;
  if (uVar8 != 0) {
    do {
      local_20[uVar9] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar8);
  }
  fVar6 = _DAT_086648e8;
  if ((int)uVar1 < 2) {
    *local_20 = *local_20 | 1;
  }
  else {
    local_180 = 0;
    fVar4 = (float)((int)uVar1 / 2) + _DAT_086648e8;
    if (uVar1 != 0) {
      do {
        uVar8 = 0;
        if (uVar1 != 0) {
          fVar3 = ((float)local_180 + fVar6) - fVar4;
          do {
            fVar5 = ((float)uVar8 + fVar6) - fVar4;
            if (fVar5 * fVar5 + fVar3 * fVar3 <= fVar2 * fVar2) {
              uVar9 = local_180 * local_2c + uVar8;
              uVar7 = uVar9 >> 5;
              local_20[uVar7] = local_20[uVar7] | 1 << ((byte)uVar9 & 0x1f);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar1);
        }
        local_180 = local_180 + 1;
      } while (local_180 < uVar1);
    }
  }
  this_00 = (LocalMap *)(this + 0x120);
  LocalMap::loadRawFile(this_00,param_1);
  LocalMap::update(this_00,param_2,param_3,(Brush *)&local_2c,(list *)(this + 0x11c),
                   (float *)(this + 0x114),2,param_4,param_5,(bool)this[4]);
  LocalMap::saveRawFile(this_00,param_1);
  LocalMap::save8BitRawFile(this_00,param_1);
  if (local_20 != (uint *)0x0) {
    operator_delete__(local_20);
  }
  return;
}

