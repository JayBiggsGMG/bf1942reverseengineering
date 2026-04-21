// Original: solveImpulse
// Cleaned: solveImpulse
// Address: 0x0825DFE0


/* dice::ref2::world::PointResponsePhysics::solveImpulse(dice::ref2::world::IPhysicsNode*) */

void dice::ref2::world::PointResponsePhysics::solveImpulse(IPhysicsNode *param_1)

{
  int *piVar1;
  float local_1c;
  float local_18;
  float local_14;
  
  if (0.0 <= *(float *)(param_1 + 0x1c)) {
    local_1c = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x30);
    local_18 = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x34);
    local_14 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    (**(code **)(*piVar1 + 0x58))
              (piVar1,*(undefined4 *)(param_1 + 0x20),param_1 + 0x48,param_1 + 0x5c,&local_1c,
               *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  }
  return;
}

