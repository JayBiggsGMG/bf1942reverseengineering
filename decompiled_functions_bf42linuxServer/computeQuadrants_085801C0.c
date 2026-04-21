// Original: computeQuadrants
// Cleaned: computeQuadrants
// Address: 0x085801C0


/* dice::bf::ai::(anonymous namespace)::computeQuadrants(int&, int&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void dice::bf::ai::(anonymous_namespace)::computeQuadrants
               (int *param_1,int *param_2,Vec3 *param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)param_4 - *(float *)param_3;
  fVar2 = *(float *)(param_4 + 4) - *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_4 + 8) - *(float *)(param_3 + 8);
  fVar4 = (float)southEast._0_4_ * fVar1 + fVar2 * (float)southEast._4_4_ +
          fVar3 * (float)southEast._8_4_;
  if (0.0 <= (float)northEast._0_4_ * fVar1 + (float)northEast._4_4_ * fVar2 +
             (float)northEast._8_4_ * fVar3) {
    if (0.0 <= fVar4) {
      *param_1 = 2;
    }
    else {
      *param_1 = 0;
    }
  }
  else if (0.0 <= fVar4) {
    *param_1 = 1;
  }
  else {
    *param_1 = 3;
  }
  fVar4 = fVar3 * (float)east._8_4_ + (float)east._0_4_ * fVar1 + fVar2 * (float)east._4_4_;
  if (0.0 <= (float)north._0_4_ * fVar1 + (float)north._4_4_ * fVar2 + (float)north._8_4_ * fVar3) {
    if (0.0 <= fVar4) {
      *param_2 = 4;
    }
    else {
      *param_2 = 7;
    }
  }
  else if (0.0 <= fVar4) {
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
  return;
}

