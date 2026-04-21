/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::solveImpulse
 * Entry: 00038f80
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::solveImpulse(dice::ref2::world::IPhysicsNode*) */

void dice::ref2::world::PointResponsePhysics::solveImpulse(IPhysicsNode *param_1)

{
  int *piVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if (0.0 <= *(float *)(param_1 + 0x1c)) {
    local_30 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x30);
    local_2c = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x34);
    local_28 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
    local_24 = local_30;
    local_20 = local_2c;
    local_1c = local_28;
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x10))();
    (**(code **)(*piVar1 + 0x50))
              (piVar1,*(undefined4 *)(param_1 + 0x20),(longlong)(int)param_1 + 0x48,
               (longlong)(int)param_1 + 0x5c,&local_30,*(undefined4 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0x6c));
    *(float *)(param_1 + 0x1c) = -1.0;
  }
  return;
}


