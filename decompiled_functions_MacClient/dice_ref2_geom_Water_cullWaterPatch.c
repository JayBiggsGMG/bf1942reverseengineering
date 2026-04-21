/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::cullWaterPatch
 * Entry: 002cd07c
 * Naming: semantic
 */


/* dice::ref2::geom::Water::cullWaterPatch(int, int, dice::ref2::Frustum&) */

ulonglong __thiscall
dice::ref2::geom::Water::cullWaterPatch(Water *this,int param_1,int param_2,Frustum *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar6 = Base::mPatchSize - 1;
  fVar2 = (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0) * 0.5;
  fVar1 = (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x40) ^ 0x80000000) -
                 4503601774854144.0) * Base::mYOverXZScale;
  fVar3 = fVar2 + (float)((double)CONCAT44(0x43300000,param_1 * uVar6 ^ 0x80000000) -
                         4503601774854144.0);
  fVar2 = fVar2 + (float)((double)CONCAT44(0x43300000,param_2 * uVar6 ^ 0x80000000) -
                         4503601774854144.0);
  fVar4 = (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0) * 0.707;
  if (*(float *)(param_3 + 0x6c) +
      *(float *)(param_3 + 0x68) * fVar2 +
      *(float *)(param_3 + 0x60) * fVar3 + *(float *)(param_3 + 100) * fVar1 <= fVar4) {
    if (*(float *)(param_3 + 0x7c) +
        *(float *)(param_3 + 0x78) * fVar2 +
        *(float *)(param_3 + 0x70) * fVar3 + *(float *)(param_3 + 0x74) * fVar1 <= fVar4) {
      if (*(float *)(param_3 + 0x8c) +
          *(float *)(param_3 + 0x88) * fVar2 +
          *(float *)(param_3 + 0x80) * fVar3 + *(float *)(param_3 + 0x84) * fVar1 <= fVar4) {
        if (*(float *)(param_3 + 0x9c) +
            *(float *)(param_3 + 0x98) * fVar2 +
            *(float *)(param_3 + 0x90) * fVar3 + *(float *)(param_3 + 0x94) * fVar1 <= fVar4) {
          if (*(float *)(param_3 + 0xac) +
              *(float *)(param_3 + 0xa8) * fVar2 +
              *(float *)(param_3 + 0xa0) * fVar3 + *(float *)(param_3 + 0xa4) * fVar1 <= fVar4) {
            uVar5 = (ulonglong)
                    (LZCOUNT(((uint)(byte)((fVar4 < *(float *)(param_3 + 0xbc) +
                                                    *(float *)(param_3 + 0xb8) * fVar2 +
                                                    *(float *)(param_3 + 0xb0) * fVar3 +
                                                    *(float *)(param_3 + 0xb4) * fVar1) << 2) <<
                             0x1c) >> 0x1e) << 0x20) >> 0x25;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


