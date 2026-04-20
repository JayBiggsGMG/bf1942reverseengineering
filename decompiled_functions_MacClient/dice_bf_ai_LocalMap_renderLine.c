/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::renderLine
 * Entry: 0064f38c
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::renderLine(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::bf::ai::Brush const*, __bool8) */

void __thiscall
dice::bf::ai::LocalMap::renderLine
          (LocalMap *this,float *param_1,float *param_2,uint *param_3,undefined1 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *local_40;
  undefined4 local_3c;
  uint *local_38;
  undefined1 local_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  longlong local_8;
  
  local_30 = 0x43300000;
  fVar1 = *param_1;
  local_28 = 0x43300000;
  if (fVar1 < (float)((double)CONCAT44(0x43300000,MapPos::mSizeX - 1U ^ 0x80000000) -
                     4503601774854144.0)) {
    fVar1 = fVar1 + 0.5;
  }
  fVar2 = param_1[2];
  local_20 = (longlong)(int)fVar1;
  if (fVar2 < (float)((double)CONCAT44(0x43300000,MapPos::mSizeZ - 1U ^ 0x80000000) -
                     4503601774854144.0)) {
    fVar2 = fVar2 + 0.5;
  }
  local_18 = (longlong)(int)fVar2;
  uStack_2c = MapPos::mSizeX - 1U ^ 0x80000000;
  fVar3 = *param_2;
  if (fVar3 < (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0)) {
    fVar3 = fVar3 + 0.5;
  }
  local_10 = (longlong)(int)fVar3;
  uStack_24 = MapPos::mSizeZ - 1U ^ 0x80000000;
  fVar4 = param_2[2];
  if (fVar4 < (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0)) {
    fVar4 = fVar4 + 0.5;
  }
  local_8 = (longlong)(int)fVar4;
  local_3c = *(undefined4 *)(this + 0x38);
  local_38 = param_3;
  if (((param_3 != (uint *)0x0) && (*param_3 < 2)) && (param_3[1] < 2)) {
    local_38 = (uint *)0x0;
  }
  local_40 = &local_3c;
  local_34 = param_5;
  Bresenham<dice::bf::ai::LocalMap::MapRenderer>::originalLine
            ((Bresenham<dice::bf::ai::LocalMap::MapRenderer> *)&local_40,(int)fVar1,(int)fVar2,
             (int)fVar3,(int)fVar4);
  return;
}


