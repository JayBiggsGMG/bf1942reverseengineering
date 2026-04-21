/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::updateRotationalDragAdvanced
 * Entry: 00034f40
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::updateRotationalDragAdvanced(float, float, float, float) */

void dice::ref2::world::PhysicsNode::updateRotationalDragAdvanced
               (float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_60;
  float local_5c;
  float local_58;
  
  dVar8 = (double)param_4;
  dVar7 = (double)param_3;
  dVar6 = (double)param_2;
  piVar3 = (int *)FUN_007a44cc((double)param_1);
  dVar9 = extraout_f1;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x20))();
  dVar5 = (double)_sqrt((double)((float)piVar3[9] * (float)piVar3[9] +
                                (float)piVar3[7] * (float)piVar3[7] +
                                (float)piVar3[8] * (float)piVar3[8]));
  local_5c = pfVar4[1];
  local_60 = *pfVar4;
  local_58 = pfVar4[2];
  fVar2 = ((float)(-dVar8 * (double)(float)piVar3[0x1a]) * (float)dVar5) / (float)piVar3[0x1b];
  fVar1 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar1 == 0.0) {
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
  }
  else {
    fVar1 = ((float)piVar3[9] * local_58 + (float)piVar3[7] * local_60 + (float)piVar3[8] * local_5c
            ) / fVar1;
    local_60 = local_60 * fVar1;
    local_5c = local_5c * fVar1;
    local_58 = local_58 * fVar1;
  }
  fVar1 = fVar2 * (float)(dVar6 + dVar9);
  piVar3[0xd] = (int)((float)piVar3[0xd] + local_60 * fVar1);
  piVar3[0xe] = (int)((float)piVar3[0xe] + local_5c * fVar1);
  piVar3[0xf] = (int)((float)piVar3[0xf] + local_58 * fVar1);
  local_5c = pfVar4[5];
  local_60 = pfVar4[4];
  local_58 = pfVar4[6];
  fVar1 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar1 == 0.0) {
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
  }
  else {
    fVar1 = ((float)piVar3[9] * local_58 + (float)piVar3[7] * local_60 + (float)piVar3[8] * local_5c
            ) / fVar1;
    local_60 = local_60 * fVar1;
    local_5c = local_5c * fVar1;
    local_58 = local_58 * fVar1;
  }
  fVar1 = fVar2 * (float)(dVar9 + dVar7);
  piVar3[0xd] = (int)((float)piVar3[0xd] + local_60 * fVar1);
  piVar3[0xe] = (int)((float)piVar3[0xe] + local_5c * fVar1);
  piVar3[0xf] = (int)((float)piVar3[0xf] + local_58 * fVar1);
  local_5c = pfVar4[9];
  local_60 = pfVar4[8];
  local_58 = pfVar4[10];
  fVar1 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar1 == 0.0) {
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
  }
  else {
    fVar1 = ((float)piVar3[9] * local_58 + (float)piVar3[7] * local_60 + (float)piVar3[8] * local_5c
            ) / fVar1;
    local_60 = local_60 * fVar1;
    local_5c = local_5c * fVar1;
    local_58 = local_58 * fVar1;
  }
  fVar2 = fVar2 * (float)(dVar6 + dVar7);
  piVar3[0xd] = (int)((float)piVar3[0xd] + local_60 * fVar2);
  piVar3[0xe] = (int)((float)piVar3[0xe] + local_5c * fVar2);
  piVar3[0xf] = (int)((float)piVar3[0xf] + local_58 * fVar2);
  FUN_007a4518();
  return;
}


