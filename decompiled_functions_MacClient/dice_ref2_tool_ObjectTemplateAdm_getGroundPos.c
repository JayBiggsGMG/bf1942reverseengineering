/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::getGroundPos
 * Entry: 00214528
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::getGroundPos(dice::ref2::Vec3 const&) */

void dice::ref2::tool::ObjectTemplateAdm::getGroundPos(Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float *in_r5;
  double dVar3;
  
  if (geom::terrainBase == (int *)0x0) {
    fVar1 = in_r5[1];
    *(float *)param_1 = *in_r5;
    fVar2 = in_r5[2];
    *(float *)(param_1 + 4) = fVar1;
    *(float *)(param_1 + 8) = fVar2;
  }
  else {
    dVar3 = (double)(**(code **)(*geom::terrainBase + 0x44))((double)*in_r5,(double)in_r5[2]);
    fVar1 = in_r5[2];
    *(float *)param_1 = *in_r5;
    *(float *)(param_1 + 4) = (float)dVar3;
    *(float *)(param_1 + 8) = fVar1;
  }
  return;
}


