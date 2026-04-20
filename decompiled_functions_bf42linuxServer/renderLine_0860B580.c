// Original: renderLine
// Cleaned: renderLine
// Address: 0x0860B580


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::ObjectMap::renderLine(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::ObjectMap::renderLine(ObjectMap *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)param_1;
  if (fVar1 < (float)(*(int *)(this + 8) + -1)) {
    fVar1 = fVar1 + _DAT_086648e8;
  }
  fVar2 = *(float *)(param_1 + 8);
  if (fVar2 < (float)(*(int *)(this + 0x10) + -1)) {
    fVar2 = fVar2 + _DAT_086648e8;
  }
  fVar3 = *(float *)param_2;
  if (fVar3 < (float)(*(int *)(this + 8) + -1)) {
    fVar3 = fVar3 + _DAT_086648e8;
  }
  fVar4 = *(float *)(param_2 + 8);
  if (fVar4 < (float)(*(int *)(this + 0x10) + -1)) {
    fVar4 = fVar4 + _DAT_086648e8;
  }
  renderLine(this,(int)ROUND(fVar1),(int)ROUND(fVar2),(int)ROUND(fVar3),(int)ROUND(fVar4));
  return;
}

