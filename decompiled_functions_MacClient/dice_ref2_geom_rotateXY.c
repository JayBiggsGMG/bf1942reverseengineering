/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::rotateXY
 * Entry: 0086f2a0
 * Naming: semantic
 */


/* dice::ref2::geom::rotateXY(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&)
    */

void dice::ref2::geom::rotateXY(Mat4 *param_1,Vec3 *param_2,Vec3 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_1 + 0x24);
  *(float *)param_3 =
       *(float *)(param_1 + 0x20) * fVar5 +
       *(float *)param_1 * fVar3 + *(float *)(param_1 + 0x10) * fVar1;
  *(float *)(param_3 + 4) = fVar6 * fVar5 + fVar4 * fVar3 + fVar2 * fVar1;
  return;
}


