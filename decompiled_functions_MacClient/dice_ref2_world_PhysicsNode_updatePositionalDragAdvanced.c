/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::updatePositionalDragAdvanced
 * Entry: 00034b88
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::updatePositionalDragAdvanced(float, float, float, float) */

void dice::ref2::world::PhysicsNode::updatePositionalDragAdvanced
               (float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int *piVar13;
  float *pfVar14;
  double extraout_f1;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float local_84;
  float local_80;
  float local_7c;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  dVar15 = (double)param_4;
  dVar17 = (double)param_3;
  dVar16 = (double)param_2;
  piVar13 = (int *)FUN_007a44cc((double)param_1);
  dVar18 = extraout_f1;
  pfVar14 = (float *)(**(code **)(*piVar13 + 0x20))();
  (**(code **)(*basicPhysicsSystem + 0x1c))(&local_6c);
  fVar2 = (float)((double)(float)piVar13[5] * dVar15) - local_68;
  fVar11 = (float)((double)(float)piVar13[4] * dVar15) - local_6c;
  fVar12 = (float)((double)(float)piVar13[6] * dVar15) - local_64;
  dVar15 = (double)_sqrt((double)(fVar12 * fVar12 + fVar11 * fVar11 + fVar2 * fVar2));
  local_80 = pfVar14[1];
  local_84 = *pfVar14;
  local_7c = pfVar14[2];
  dVar15 = (double)(((float)piVar13[0x1a] * -1.0 * (float)dVar15) / (float)piVar13[0x1b]);
  fVar1 = local_7c * local_7c + local_84 * local_84 + local_80 * local_80;
  if (fVar1 == 0.0) {
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 0.0;
  }
  else {
    fVar1 = (fVar12 * local_7c + fVar11 * local_84 + fVar2 * local_80) / fVar1;
    local_84 = local_84 * fVar1;
    local_80 = local_80 * fVar1;
    local_7c = local_7c * fVar1;
    local_60 = local_84;
    local_5c = local_80;
    local_58 = local_7c;
  }
  fVar3 = pfVar14[5];
  fVar1 = (float)(dVar15 * dVar17);
  fVar4 = pfVar14[4];
  fVar7 = local_84 * fVar1;
  fVar5 = pfVar14[6];
  fVar8 = local_80 * fVar1;
  fVar1 = local_7c * fVar1;
  local_7c = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
  if (local_7c == 0.0) {
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 0.0;
  }
  else {
    local_7c = (fVar12 * fVar5 + fVar11 * fVar4 + fVar2 * fVar3) / local_7c;
    local_84 = fVar4 * local_7c;
    local_80 = fVar3 * local_7c;
    local_7c = fVar5 * local_7c;
    local_54 = local_84;
    local_50 = local_80;
    local_4c = local_7c;
  }
  fVar4 = pfVar14[9];
  fVar3 = (float)(dVar15 * dVar16);
  fVar5 = pfVar14[8];
  fVar9 = local_84 * fVar3;
  fVar6 = pfVar14[10];
  fVar10 = local_80 * fVar3;
  fVar3 = local_7c * fVar3;
  local_7c = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  if (local_7c == 0.0) {
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 0.0;
  }
  else {
    local_7c = (fVar12 * fVar6 + fVar11 * fVar5 + fVar2 * fVar4) / local_7c;
    local_84 = fVar5 * local_7c;
    local_80 = fVar4 * local_7c;
    local_7c = fVar6 * local_7c;
    local_48 = local_84;
    local_44 = local_80;
    local_40 = local_7c;
  }
  fVar2 = (float)(dVar15 * dVar18);
  piVar13[10] = (int)((float)piVar13[10] + fVar7 + 0.0 + fVar9 + local_84 * fVar2);
  piVar13[0xb] = (int)((float)piVar13[0xb] + fVar8 + 0.0 + fVar10 + local_80 * fVar2);
  piVar13[0xc] = (int)((float)piVar13[0xc] + fVar1 + 0.0 + fVar3 + local_7c * fVar2);
  FUN_007a4518();
  return;
}


