/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::updatePositionalPhysics
 * Entry: 00035284
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::updatePositionalPhysics(float) */

void __thiscall
dice::ref2::world::PhysicsNode::updatePositionalPhysics(PhysicsNode *this,float param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  float local_2c;
  float local_28;
  float local_24;
  
  dVar5 = (double)param_1;
  iVar3 = __finite((double)*(float *)(this + 0x28));
  if (iVar3 == 0) {
LAB_000352dc:
    bVar2 = true;
  }
  else {
    iVar3 = __finite((double)*(float *)(this + 0x2c));
    if (iVar3 == 0) goto LAB_000352dc;
    iVar3 = __finite((double)*(float *)(this + 0x30));
    if (iVar3 == 0) goto LAB_000352dc;
    bVar2 = false;
  }
  if (bVar2) {
    *(float *)(this + 0x28) = 0.0;
    *(float *)(this + 0x2c) = 0.0;
    *(float *)(this + 0x30) = 0.0;
  }
  iVar3 = __finite((double)*(float *)(this + 0x40));
  if (iVar3 == 0) {
LAB_0003534c:
    bVar2 = true;
  }
  else {
    iVar3 = __finite((double)*(float *)(this + 0x44));
    if (iVar3 == 0) goto LAB_0003534c;
    iVar3 = __finite((double)*(float *)(this + 0x48));
    if (iVar3 == 0) goto LAB_0003534c;
    bVar2 = false;
  }
  if (bVar2) {
    *(float *)(this + 0x40) = 0.0;
    *(float *)(this + 0x44) = 0.0;
    *(float *)(this + 0x48) = 0.0;
  }
  if (1e+06 < *(float *)(this + 0x30) * *(float *)(this + 0x30) +
              *(float *)(this + 0x28) * *(float *)(this + 0x28) +
              *(float *)(this + 0x2c) * *(float *)(this + 0x2c)) {
    dVar6 = (double)_sqrt();
    fVar1 = 1000.0 / (float)dVar6;
    *(float *)(this + 0x28) = *(float *)(this + 0x28) * fVar1;
    *(float *)(this + 0x2c) = *(float *)(this + 0x2c) * fVar1;
    *(float *)(this + 0x30) = *(float *)(this + 0x30) * fVar1;
  }
  if (62500.0 < *(float *)(this + 0x48) * *(float *)(this + 0x48) +
                *(float *)(this + 0x40) * *(float *)(this + 0x40) +
                *(float *)(this + 0x44) * *(float *)(this + 0x44)) {
    *(float *)(this + 0x40) = 0.0;
    *(float *)(this + 0x44) = 0.0;
    *(float *)(this + 0x48) = 0.0;
  }
  iVar3 = __finite((double)*(float *)(this + 0x28));
  if (iVar3 == 0) {
LAB_00035458:
    bVar2 = true;
  }
  else {
    iVar3 = __finite((double)*(float *)(this + 0x2c));
    if (iVar3 == 0) goto LAB_00035458;
    iVar3 = __finite((double)*(float *)(this + 0x30));
    if (iVar3 == 0) goto LAB_00035458;
    bVar2 = false;
  }
  if (bVar2) {
    *(float *)(this + 0x28) = 0.0;
    *(float *)(this + 0x2c) = 0.0;
    *(float *)(this + 0x30) = 0.0;
  }
  iVar3 = __finite((double)*(float *)(this + 0x40));
  if (iVar3 != 0) {
    iVar3 = __finite((double)*(float *)(this + 0x44));
    if (iVar3 != 0) {
      iVar3 = __finite((double)*(float *)(this + 0x48));
      if (iVar3 != 0) {
        bVar2 = false;
        goto LAB_000354bc;
      }
    }
  }
  bVar2 = true;
LAB_000354bc:
  if (bVar2) {
    *(float *)(this + 0x40) = 0.0;
    *(float *)(this + 0x44) = 0.0;
    *(float *)(this + 0x48) = 0.0;
  }
  *(float *)(this + 0x10) =
       *(float *)(this + 0x10) + (float)((double)*(float *)(this + 0x28) * dVar5) +
       (float)((double)*(float *)(this + 0x40) * dVar5);
  *(float *)(this + 0x14) =
       *(float *)(this + 0x14) + (float)((double)*(float *)(this + 0x2c) * dVar5) +
       (float)((double)*(float *)(this + 0x44) * dVar5);
  *(float *)(this + 0x18) =
       *(float *)(this + 0x18) + (float)((double)*(float *)(this + 0x30) * dVar5) +
       (float)((double)*(float *)(this + 0x48) * dVar5);
  pfVar4 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
  local_28 = pfVar4[1] + (float)((double)*(float *)(this + 0x14) * dVar5);
  local_24 = pfVar4[2] + (float)((double)*(float *)(this + 0x18) * dVar5);
  local_2c = *pfVar4 + (float)((double)*(float *)(this + 0x10) * dVar5);
  (**(code **)(*(int *)this + 0x30))(this,&local_2c);
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  return;
}


