// Original: updateDeviation
// Cleaned: updateDeviation
// Address: 0x08294480


/* dice::ref2::world::FireArms::updateDeviation(bool) */

void dice::ref2::world::FireArms::updateDeviation(bool param_1)

{
  float fVar1;
  float fVar2;
  undefined3 in_stack_00000005;
  
  fVar1 = *(float *)(_param_1 + 0x18c) - *(float *)(*(int *)(_param_1 + 0x4c) + 0x2f4);
  *(float *)(_param_1 + 0x18c) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(_param_1 + 0x18c) = 0;
  }
  fVar1 = *(float *)(*(int *)(_param_1 + 0x4c) + 0x2fc);
  fVar2 = *(float *)(_param_1 + 400);
  *(undefined4 *)(_param_1 + 400) = 0;
  *(float *)(_param_1 + 0x188) = *(float *)(_param_1 + 0x18c) + fVar1 + fVar2;
  return;
}

