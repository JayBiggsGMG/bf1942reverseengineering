// Original: updatePositionalPhysics
// Cleaned: updatePositionalPhysics
// Address: 0x0825A5E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNode::updatePositionalPhysics(float) */

void __thiscall
dice::ref2::world::PhysicsNode::updatePositionalPhysics(PhysicsNode *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  
  iVar6 = finite((double)*(float *)(this + 0x28));
  if ((iVar6 == 0) || (iVar6 = finite((double)*(float *)(this + 0x2c)), iVar6 == 0)) {
LAB_0825a630:
    bVar4 = true;
  }
  else {
    iVar6 = finite((double)*(float *)(this + 0x30));
    bVar4 = false;
    if (iVar6 == 0) goto LAB_0825a630;
  }
  if (bVar4) {
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
  }
  iVar6 = finite((double)*(float *)(this + 0x40));
  if ((iVar6 == 0) || (iVar6 = finite((double)*(float *)(this + 0x44)), iVar6 == 0)) {
LAB_0825a6b0:
    bVar4 = true;
  }
  else {
    iVar6 = finite((double)*(float *)(this + 0x48));
    bVar4 = false;
    if (iVar6 == 0) goto LAB_0825a6b0;
  }
  if (bVar4) {
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x48) = 0;
  }
  fVar1 = *(float *)(this + 0x2c);
  fVar2 = *(float *)(this + 0x28);
  fVar3 = *(float *)(this + 0x30);
  fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (_DAT_08685688 < fVar5) {
    fVar5 = _DAT_08665fa8 / SQRT(fVar5);
    *(float *)(this + 0x28) = fVar2 * fVar5;
    *(float *)(this + 0x2c) = fVar1 * fVar5;
    *(float *)(this + 0x30) = fVar3 * fVar5;
  }
  if (_DAT_0868568c <
      *(float *)(this + 0x48) * *(float *)(this + 0x48) +
      *(float *)(this + 0x44) * *(float *)(this + 0x44) +
      *(float *)(this + 0x40) * *(float *)(this + 0x40)) {
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  iVar6 = finite((double)*(float *)(this + 0x28));
  if ((iVar6 == 0) || (iVar6 = finite((double)*(float *)(this + 0x2c)), iVar6 == 0)) {
LAB_0825a7c5:
    bVar4 = true;
  }
  else {
    iVar6 = finite((double)*(float *)(this + 0x30));
    bVar4 = false;
    if (iVar6 == 0) goto LAB_0825a7c5;
  }
  if (bVar4) {
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
  }
  iVar6 = finite((double)*(float *)(this + 0x40));
  if ((iVar6 != 0) && (iVar6 = finite((double)*(float *)(this + 0x44)), iVar6 != 0)) {
    iVar6 = finite((double)*(float *)(this + 0x48));
    bVar4 = false;
    if (iVar6 != 0) goto LAB_0825a828;
  }
  bVar4 = true;
LAB_0825a828:
  if (bVar4) {
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  *(float *)(this + 0x10) = param_1 * *(float *)(this + 0x28) + *(float *)(this + 0x10);
  *(float *)(this + 0x14) = param_1 * *(float *)(this + 0x2c) + *(float *)(this + 0x14);
  *(float *)(this + 0x18) = param_1 * *(float *)(this + 0x30) + *(float *)(this + 0x18);
  *(float *)(this + 0x10) = param_1 * *(float *)(this + 0x40) + *(float *)(this + 0x10);
  *(float *)(this + 0x14) = param_1 * *(float *)(this + 0x44) + *(float *)(this + 0x14);
  *(float *)(this + 0x18) = param_1 * *(float *)(this + 0x48) + *(float *)(this + 0x18);
  pfVar7 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
  local_13c = param_1 * *(float *)(this + 0x10);
  local_138 = param_1 * *(float *)(this + 0x14);
  local_134 = param_1 * *(float *)(this + 0x18);
  local_14c = *pfVar7 + local_13c;
  local_148 = pfVar7[1] + local_138;
  local_144 = pfVar7[2] + local_134;
  (**(code **)(*(int *)this + 0x30))(this,&local_14c);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return;
}

