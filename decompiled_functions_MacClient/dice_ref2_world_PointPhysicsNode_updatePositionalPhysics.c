/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::updatePositionalPhysics
 * Entry: 00038164
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::updatePositionalPhysics(float) */

void __thiscall
dice::ref2::world::PointPhysicsNode::updatePositionalPhysics(PointPhysicsNode *this,float param_1)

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
  float fVar13;
  float *pfVar14;
  double dVar15;
  float local_34;
  float local_30;
  float local_2c;
  
  dVar15 = (double)(param_1 * 0.25);
  pfVar14 = (float *)(**(code **)(**(int **)(this + 0xc) + 0x30))();
  fVar1 = *pfVar14;
  fVar2 = pfVar14[1];
  fVar3 = pfVar14[2];
  fVar4 = *(float *)(this + 0x10) + (float)((double)*(float *)(this + 0x1c) * dVar15);
  *(float *)(this + 0x10) = fVar4;
  fVar5 = *(float *)(this + 0x14) + (float)((double)*(float *)(this + 0x20) * dVar15);
  *(float *)(this + 0x14) = fVar5;
  fVar6 = *(float *)(this + 0x18) + (float)((double)*(float *)(this + 0x24) * dVar15);
  *(float *)(this + 0x18) = fVar6;
  fVar7 = *(float *)(this + 0x10) + (float)((double)*(float *)(this + 0x1c) * dVar15);
  *(float *)(this + 0x10) = fVar7;
  fVar9 = *(float *)(this + 0x14) + (float)((double)*(float *)(this + 0x20) * dVar15);
  *(float *)(this + 0x14) = fVar9;
  fVar8 = *(float *)(this + 0x18) + (float)((double)*(float *)(this + 0x24) * dVar15);
  *(float *)(this + 0x18) = fVar8;
  fVar10 = *(float *)(this + 0x10) + (float)((double)*(float *)(this + 0x1c) * dVar15);
  *(float *)(this + 0x10) = fVar10;
  fVar13 = *(float *)(this + 0x14) + (float)((double)*(float *)(this + 0x20) * dVar15);
  *(float *)(this + 0x14) = fVar13;
  fVar11 = *(float *)(this + 0x18) + (float)((double)*(float *)(this + 0x24) * dVar15);
  *(float *)(this + 0x18) = fVar11;
  fVar12 = *(float *)(this + 0x10) + (float)((double)*(float *)(this + 0x1c) * dVar15);
  *(float *)(this + 0x10) = fVar12;
  local_34 = fVar1 + (float)((double)fVar4 * dVar15) + (float)((double)fVar7 * dVar15) +
             (float)((double)fVar10 * dVar15) + (float)((double)fVar12 * dVar15);
  fVar1 = *(float *)(this + 0x14) + (float)((double)*(float *)(this + 0x20) * dVar15);
  *(float *)(this + 0x14) = fVar1;
  local_30 = fVar2 + (float)((double)fVar5 * dVar15) + (float)((double)fVar9 * dVar15) +
             (float)((double)fVar13 * dVar15) + (float)((double)fVar1 * dVar15);
  fVar1 = *(float *)(this + 0x18) + (float)((double)*(float *)(this + 0x24) * dVar15);
  *(float *)(this + 0x18) = fVar1;
  local_2c = fVar3 + (float)((double)fVar6 * dVar15) + (float)((double)fVar8 * dVar15) +
             (float)((double)fVar11 * dVar15) + (float)((double)fVar1 * dVar15);
  (**(code **)(**(int **)(this + 0xc) + 0x34))(*(int **)(this + 0xc),&local_34);
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  return;
}


