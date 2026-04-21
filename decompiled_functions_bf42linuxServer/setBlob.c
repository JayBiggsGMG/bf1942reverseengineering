// Original: setBlob
// Cleaned: setBlob
// Address: 0x086002C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CellMap::setBlob(int, int, unsigned int, dice::bf::ai::Brush const&) */

void __thiscall
dice::bf::ai::CellMap::setBlob(CellMap *this,int param_1,int param_2,uint param_3,Brush *param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_164;
  uint local_158;
  uint local_14c [79];
  
  local_164 = *(uint *)param_4;
  fVar1 = (float)local_164 * _DAT_086648e8;
  uVar7 = *(uint *)(param_4 + 4);
  fVar2 = (float)uVar7 * _DAT_086648e8;
  local_158 = 0;
  if (local_164 != 0) {
    do {
      if (uVar7 != 0) {
        uVar4 = (param_1 - (int)ROUND(fVar1)) + local_158;
        uVar6 = 0;
        do {
          uVar5 = local_164 * uVar6 + local_158;
          if ((*(uint *)(*(int *)(param_4 + 0xc) + (uVar5 >> 5) * 4) & 1 << ((byte)uVar5 & 0x1f)) !=
              0) {
            local_14c[2] = (param_2 - (int)ROUND(fVar2)) + uVar6;
            bVar3 = false;
            uVar5 = MapPos::mMaskX ^ 0xffffffff;
            local_14c[1] = 0;
            if (((uVar4 & uVar5) == 0) &&
               (uVar5 = MapPos::mMaskZ ^ 0xffffffff, (uVar5 & local_14c[2]) == 0)) {
              bVar3 = true;
            }
            if (bVar3) {
              local_14c[0] = uVar4;
              (**(code **)(*(int *)this + 8))(this,local_14c,param_3,uVar5);
              local_164 = *(uint *)param_4;
              uVar7 = *(uint *)(param_4 + 4);
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
      local_158 = local_158 + 1;
    } while (local_158 < local_164);
  }
  return;
}

