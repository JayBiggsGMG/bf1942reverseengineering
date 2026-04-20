/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::feedbackLoop
 * Entry: 0004cbac
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::feedbackLoop(dice::ref2::Vec3, dice::ref2::Vec3 const&) */

double dice::ref2::world::PhysicsEngine::feedbackLoop
                 (PhysicsEngine *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  
  dVar3 = (double)(param_4 * param_5[2] + param_2 * *param_5 + param_3 * param_5[1]);
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  dVar2 = (double)getCurrentRatio(param_1);
  dVar3 = (double)(float)(dVar3 * dVar2);
  dVar2 = (double)getCurrentTorque(param_1);
  dVar3 = (double)(float)(dVar3 / dVar2);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xe4))();
  dVar2 = dVar3;
  if ((((uVar1 & 2) != 0) && (dVar2 = 1.0, dVar3 <= 1.0)) && (dVar2 = dVar3, dVar3 < -1.0)) {
    dVar2 = -1.0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xe4))();
  if ((uVar1 & 4) == 0) {
    *(float *)(param_1 + 0xa4) =
         ((float)((double)*(float *)(param_1 + 0xa4) * (double)*(float *)(param_1 + 0xac) + dVar2) *
         0.99) / (float)((double)*(float *)(param_1 + 0xac) + 1.0);
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0xac) + 1.0;
  }
  else if (0.0 <= *(float *)(param_1 + 0xa0)) {
    if ((double)*(float *)(param_1 + 0xa4) < dVar2) {
      *(float *)(param_1 + 0xa4) = (float)dVar2;
    }
  }
  else if (dVar2 < (double)*(float *)(param_1 + 0xa4)) {
    *(float *)(param_1 + 0xa4) = (float)dVar2;
  }
  return dVar2;
}


