// Original: projectPosition
// Cleaned: projectPosition
// Address: 0x0860A0B0


/* dice::bf::ai::MapPlane::projectPosition(dice::ref2::Vec3 const&, dice::ref2::Vec2&) const */

void __thiscall dice::bf::ai::MapPlane::projectPosition(MapPlane *this,Vec3 *param_1,Vec2 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(this + 8);
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  *(float *)param_2 =
       *(float *)(this + 0x14) * (fVar6 - fVar4) +
       *(float *)(this + 0x10) * (fVar5 - fVar2) + *(float *)(this + 0xc) * (fVar3 - fVar1);
  *(float *)(param_2 + 4) =
       *(float *)(this + 0x2c) * (fVar6 - fVar4) +
       *(float *)(this + 0x28) * (fVar5 - fVar2) + *(float *)(this + 0x24) * (fVar3 - fVar1);
  return;
}

