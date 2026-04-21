// Original: updatePositionalPhysics
// Cleaned: updatePositionalPhysics
// Address: 0x0825D130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar16 = _DAT_08674bac * param_1;
  pfVar17 = (float *)(**(code **)(**(int **)(this + 0xc) + 0x38))(*(int **)(this + 0xc));
  fVar1 = *pfVar17;
  fVar2 = pfVar17[1];
  fVar3 = pfVar17[2];
  fVar15 = *(float *)(this + 0x1c) * fVar16 + *(float *)(this + 0x10);
  *(float *)(this + 0x10) = fVar15;
  fVar14 = *(float *)(this + 0x20) * fVar16 + *(float *)(this + 0x14);
  *(float *)(this + 0x14) = fVar14;
  fVar13 = *(float *)(this + 0x24) * fVar16 + *(float *)(this + 0x18);
  *(float *)(this + 0x18) = fVar13;
  fVar12 = *(float *)(this + 0x1c) * fVar16 + *(float *)(this + 0x10);
  *(float *)(this + 0x10) = fVar12;
  fVar11 = *(float *)(this + 0x20) * fVar16 + *(float *)(this + 0x14);
  *(float *)(this + 0x14) = fVar11;
  fVar10 = *(float *)(this + 0x24) * fVar16 + *(float *)(this + 0x18);
  *(float *)(this + 0x18) = fVar10;
  fVar9 = *(float *)(this + 0x1c) * fVar16 + *(float *)(this + 0x10);
  *(float *)(this + 0x10) = fVar9;
  fVar8 = *(float *)(this + 0x20) * fVar16 + *(float *)(this + 0x14);
  *(float *)(this + 0x14) = fVar8;
  fVar7 = *(float *)(this + 0x24) * fVar16 + *(float *)(this + 0x18);
  *(float *)(this + 0x18) = fVar7;
  fVar6 = *(float *)(this + 0x1c) * fVar16 + *(float *)(this + 0x10);
  *(float *)(this + 0x10) = fVar6;
  fVar5 = *(float *)(this + 0x20) * fVar16 + *(float *)(this + 0x14);
  *(float *)(this + 0x14) = fVar5;
  fVar4 = *(float *)(this + 0x24) * fVar16 + *(float *)(this + 0x18);
  *(float *)(this + 0x18) = fVar4;
  local_2c = fVar6 * fVar16 + fVar9 * fVar16 + fVar12 * fVar16 + fVar15 * fVar16 + fVar1;
  local_28 = fVar5 * fVar16 + fVar8 * fVar16 + fVar11 * fVar16 + fVar14 * fVar16 + fVar2;
  local_24 = fVar4 * fVar16 + fVar7 * fVar16 + fVar10 * fVar16 + fVar13 * fVar16 + fVar3;
  local_1c = local_2c;
  local_18 = local_28;
  local_14 = local_24;
  (**(code **)(**(int **)(this + 0xc) + 0x3c))(*(undefined4 *)(this + 0xc),&local_2c);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}

