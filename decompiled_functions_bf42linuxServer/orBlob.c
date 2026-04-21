// Original: orBlob
// Cleaned: orBlob
// Address: 0x08600470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CellMap::orBlob(int, int, unsigned int, dice::bf::ai::Brush const&) */

void __thiscall
dice::bf::ai::CellMap::orBlob(CellMap *this,int param_1,int param_2,uint param_3,Brush *param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_15c;
  uint local_158;
  uint local_13c [75];
  
  local_15c = *(uint *)param_4;
  fVar1 = (float)local_15c * _DAT_086648e8;
  uVar6 = *(uint *)(param_4 + 4);
  fVar2 = (float)uVar6 * _DAT_086648e8;
  local_158 = 0;
  if (local_15c != 0) {
    do {
      if (uVar6 != 0) {
        uVar5 = 0;
        do {
          uVar4 = local_15c * uVar5 + local_158;
          if ((*(uint *)(*(int *)(param_4 + 0xc) + (uVar4 >> 5) * 4) & 1 << ((byte)uVar4 & 0x1f)) !=
              0) {
            local_13c[0] = (param_1 - (int)ROUND(fVar1)) + local_158;
            local_13c[2] = (param_2 - (int)ROUND(fVar2)) + uVar5;
            bVar3 = false;
            if ((((MapPos::mMaskX ^ 0xffffffff) & local_13c[0]) == 0) &&
               (((MapPos::mMaskZ ^ 0xffffffff) & local_13c[2]) == 0)) {
              bVar3 = true;
            }
            if (bVar3) {
              local_13c[1] = 0;
              (**(code **)(*(int *)this + 0xc))(this,local_13c,param_3,local_13c[2]);
              local_15c = *(uint *)param_4;
              uVar6 = *(uint *)(param_4 + 4);
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar6);
      }
      local_158 = local_158 + 1;
    } while (local_158 < local_15c);
  }
  return;
}

