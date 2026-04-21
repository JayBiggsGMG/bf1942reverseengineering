// Original: addFrictionAtAbsolutePosition
// Cleaned: addFrictionAtAbsolutePosition
// Address: 0x0825BEC0


/* dice::ref2::world::PhysicsNode::addFrictionAtAbsolutePosition(dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::addFrictionAtAbsolutePosition
          (PhysicsNode *this,Pos3 *param_1,Vec3 *param_2)

{
  int *piVar1;
  int iVar2;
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
  float *pfVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  allocator *paVar18;
  undefined4 uVar19;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar16 = (**(code **)(*(int *)this + 0x18))(this);
  uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if (((int)uVar16 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    local_14c = 0;
    local_148 = 0;
    local_144 = 0;
    local_114 = *(float *)(this + 100);
    local_11c = *(float *)(this + 0x40) * local_114;
    local_118 = *(float *)(this + 0x44) * local_114;
    local_114 = *(float *)(this + 0x48) * local_114;
    local_12c = local_11c + *(float *)param_2;
    local_128 = local_118 + *(float *)(param_2 + 4);
    local_124 = local_114 + *(float *)(param_2 + 8);
    local_134 = 1.0 / (*(float *)(this + 100) + 1.0);
    local_13c = local_12c * local_134;
    local_138 = local_128 * local_134;
    local_134 = local_134 * local_124;
    *(float *)(this + 0x40) = local_13c;
    *(float *)(this + 0x44) = local_138;
    *(float *)(this + 0x48) = local_134;
    pfVar15 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
    fVar3 = *pfVar15;
    fVar4 = *(float *)param_1;
    fVar5 = pfVar15[1];
    fVar6 = *(float *)(param_1 + 4);
    fVar7 = pfVar15[2];
    fVar8 = *(float *)(param_1 + 8);
    fVar9 = *(float *)(param_2 + 8);
    fVar10 = *(float *)param_2;
    fVar11 = *(float *)param_2;
    fVar12 = *(float *)(param_2 + 4);
    fVar13 = *(float *)(this + 100);
    fVar14 = 1.0 / (*(float *)(this + 100) + 1.0);
    *(float *)(this + 0x4c) =
         (*(float *)(this + 0x4c) * fVar13 +
         ((fVar6 - fVar5) * *(float *)(param_2 + 8) - (fVar8 - fVar7) * *(float *)(param_2 + 4))) *
         fVar14;
    *(float *)(this + 0x50) =
         (*(float *)(this + 0x50) * fVar13 + ((fVar8 - fVar7) * fVar10 - (fVar4 - fVar3) * fVar9)) *
         fVar14;
    *(float *)(this + 0x54) =
         fVar14 * (*(float *)(this + 0x54) * fVar13 +
                  ((fVar4 - fVar3) * fVar12 - (fVar6 - fVar5) * fVar11));
    *(float *)(this + 100) = *(float *)(this + 100) + 1.0;
  }
  else {
    std::string::string((string *)&local_11c,"",(allocator *)&local_12c);
    paVar18 = (allocator *)&local_14c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar18);
    Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_11c,puVar17,paVar18,uVar19);
    std::operator<<(local_fc,"addFriction only works on rootParents.");
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)((int)local_13c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c + -0xc));
    }
    LOCK();
    piVar1 = (int *)((int)local_11c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_11c + -0xc));
    }
  }
  return;
}

