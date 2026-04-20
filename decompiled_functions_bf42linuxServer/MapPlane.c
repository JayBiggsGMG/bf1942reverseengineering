// Original: MapPlane
// Cleaned: MapPlane
// Address: 0x08609230


/* dice::bf::ai::MapPlane::MapPlane(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::MapPlane::MapPlane(MapPlane *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  fVar3 = SQRT(*(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
               *(float *)(param_2 + 4) * *(float *)(param_2 + 4) +
               *(float *)param_2 * *(float *)param_2);
  *(float *)(this + 0x30) = fVar3;
  *(float *)(this + 0x34) =
       SQRT(*(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
            *(float *)(param_3 + 4) * *(float *)(param_3 + 4) +
            *(float *)param_3 * *(float *)param_3);
  fVar3 = 1.0 / fVar3;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  *(float *)(this + 0xc) = *(float *)param_2 * fVar3;
  *(float *)(this + 0x10) = fVar1 * fVar3;
  *(float *)(this + 0x14) = fVar3 * fVar2;
  fVar1 = 1.0 / *(float *)(this + 0x34);
  fVar2 = *(float *)param_3 * fVar1;
  fVar3 = *(float *)(param_3 + 4) * fVar1;
  fVar1 = *(float *)(param_3 + 8) * fVar1;
  *(float *)(this + 0x24) = fVar2;
  *(float *)(this + 0x28) = fVar3;
  *(float *)(this + 0x2c) = fVar1;
  *(float *)(this + 0x18) = *(float *)(this + 0x10) * fVar1 - *(float *)(this + 0x14) * fVar3;
  *(float *)(this + 0x1c) = *(float *)(this + 0x14) * fVar2 - fVar1 * *(float *)(this + 0xc);
  *(float *)(this + 0x20) = *(float *)(this + 0xc) * fVar3 - *(float *)(this + 0x10) * fVar2;
  return;
}

