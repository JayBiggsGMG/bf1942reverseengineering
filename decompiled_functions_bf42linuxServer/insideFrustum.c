// Original: insideFrustum
// Cleaned: insideFrustum
// Address: 0x08197540


/* dice::ref2::world::insideFrustum(dice::ref2::Frustum const&, dice::ref2::Vec3 const&, float,
   bool&) */

undefined4
dice::ref2::world::insideFrustum(Frustum *param_1,Vec3 *param_2,float param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_1 + 0xa8) * fVar3 +
          *(float *)(param_1 + 0xa4) * fVar2 + *(float *)(param_1 + 0xa0) * fVar1 +
          *(float *)(param_1 + 0xac);
  if ((((param_3 < fVar8) ||
       (fVar7 = *(float *)(param_1 + 0xb8) * fVar3 +
                *(float *)(param_1 + 0xb4) * fVar2 + *(float *)(param_1 + 0xb0) * fVar1 +
                *(float *)(param_1 + 0xbc), param_3 < fVar7)) ||
      (fVar6 = *(float *)(param_1 + 0x68) * fVar3 +
               *(float *)(param_1 + 100) * fVar2 + *(float *)(param_1 + 0x60) * fVar1 +
               *(float *)(param_1 + 0x6c), param_3 < fVar6)) ||
     (((fVar5 = *(float *)(param_1 + 0x78) * fVar3 +
                *(float *)(param_1 + 0x74) * fVar2 + *(float *)(param_1 + 0x70) * fVar1 +
                *(float *)(param_1 + 0x7c), param_3 < fVar5 ||
       (fVar4 = *(float *)(param_1 + 0x88) * fVar3 +
                *(float *)(param_1 + 0x84) * fVar2 + *(float *)(param_1 + 0x80) * fVar1 +
                *(float *)(param_1 + 0x8c), param_3 < fVar4)) ||
      (fVar1 = *(float *)(param_1 + 0x90) * fVar1 + fVar2 * *(float *)(param_1 + 0x94) +
               fVar3 * *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x9c), param_3 < fVar1))))
  {
    uVar9 = 0;
  }
  else {
    *param_4 = (bool)((byte)((byte)((uint)(fVar5 + param_3) >> 0x18) &
                             (byte)((uint)(fVar6 + param_3) >> 0x18) &
                             (byte)((uint)(fVar8 + param_3) >> 0x18) &
                             (byte)((uint)(fVar7 + param_3) >> 0x18) &
                             (byte)((uint)(fVar4 + param_3) >> 0x18) &
                            (byte)((uint)(param_3 + fVar1) >> 0x18)) >> 7);
    uVar9 = 1;
  }
  return uVar9;
}

