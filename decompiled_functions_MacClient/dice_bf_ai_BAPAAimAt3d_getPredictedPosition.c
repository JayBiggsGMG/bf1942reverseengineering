/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt3d::getPredictedPosition
 * Entry: 006dd70c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt3d::getPredictedPosition(float, dice::ref2::Vec3&) const */

void dice::bf::ai::BAPAAimAt3d::getPredictedPosition(float param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float *in_r5;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)param_1;
  dVar4 = (double)(**(code **)(*IAITimer::instance + 8))();
  Aimer::getPredictedTargetPosition((float)(dVar3 + dVar4),param_2 + 0x108);
  fVar1 = *(float *)(param_2 + 0xf4);
  fVar2 = *(float *)(param_2 + 0xf8);
  *in_r5 = *in_r5 + *(float *)(param_2 + 0xf0);
  in_r5[1] = in_r5[1] + fVar1;
  in_r5[2] = in_r5[2] + fVar2;
  return;
}


