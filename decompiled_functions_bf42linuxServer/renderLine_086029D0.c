// Original: renderLine
// Cleaned: renderLine
// Address: 0x086029D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::LocalMap::renderLine(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::bf::ai::Brush const*, bool) */

void __thiscall
dice::bf::ai::LocalMap::renderLine
          (LocalMap *this,Vec3 *param_1,Vec3 *param_2,Brush *param_3,bool param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *local_160;
  undefined4 local_15c;
  Brush *local_158;
  undefined1 local_154;
  
  fVar1 = *(float *)param_1;
  if (fVar1 < (float)(MapPos::mSizeX + -1)) {
    fVar1 = fVar1 + _DAT_086648e8;
  }
  fVar2 = *(float *)(param_1 + 8);
  if (fVar2 < (float)(MapPos::mSizeZ + -1)) {
    fVar2 = fVar2 + _DAT_086648e8;
  }
  fVar3 = *(float *)param_2;
  if (fVar3 < (float)(MapPos::mSizeX + -1)) {
    fVar3 = fVar3 + _DAT_086648e8;
  }
  fVar4 = *(float *)(param_2 + 8);
  if (fVar4 < (float)(MapPos::mSizeZ + -1)) {
    fVar4 = fVar4 + _DAT_086648e8;
  }
  local_15c = *(undefined4 *)(this + 0x30);
  local_158 = param_3;
  local_154 = param_4;
  if (((param_3 != (Brush *)0x0) && (*(uint *)param_3 < 2)) && (*(uint *)(param_3 + 4) < 2)) {
    local_158 = (Brush *)0x0;
  }
  local_160 = &local_15c;
  Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine
            ((Bresenham<dice::bf::ai::LocalMap::MapRenderer> *)&local_160,(int)ROUND(fVar1),
             (int)ROUND(fVar2),(int)ROUND(fVar3),(int)ROUND(fVar4));
  return;
}

