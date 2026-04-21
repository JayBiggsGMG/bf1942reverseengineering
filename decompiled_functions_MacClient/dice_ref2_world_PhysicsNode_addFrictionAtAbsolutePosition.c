/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addFrictionAtAbsolutePosition
 * Entry: 00036ec4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::addFrictionAtAbsolutePosition(dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::addFrictionAtAbsolutePosition
          (PhysicsNode *this,Pos3 *param_1,Vec3 *param_2)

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
  int iVar12;
  float *pfVar13;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  iVar12 = (**(code **)(*(int *)this + 0x18))();
  if ((iVar12 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    fVar1 = *(float *)(this + 100);
    fVar4 = 1.0 / (fVar1 + 1.0);
    fVar2 = *(float *)(param_2 + 4);
    fVar3 = *(float *)(param_2 + 8);
    *(float *)(this + 0x40) = (*(float *)(this + 0x40) * fVar1 + *(float *)param_2) * fVar4;
    *(float *)(this + 0x44) = (*(float *)(this + 0x44) * fVar1 + fVar2) * fVar4;
    *(float *)(this + 0x48) = (*(float *)(this + 0x48) * fVar1 + fVar3) * fVar4;
    pfVar13 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
    fVar1 = *(float *)(this + 100);
    fVar2 = *(float *)(param_1 + 8);
    fVar3 = pfVar13[2];
    fVar4 = *pfVar13;
    fVar11 = 1.0 / (fVar1 + 1.0);
    fVar5 = *(float *)param_1;
    fVar6 = *(float *)(param_1 + 4);
    fVar7 = pfVar13[1];
    fVar8 = *(float *)(param_2 + 4);
    fVar9 = *(float *)(param_2 + 8);
    fVar10 = *(float *)param_2;
    *(float *)(this + 0x4c) =
         (*(float *)(this + 0x4c) * fVar1 + ((fVar6 - fVar7) * fVar9 - (fVar2 - fVar3) * fVar8)) *
         fVar11;
    *(float *)(this + 0x50) =
         (*(float *)(this + 0x50) * fVar1 + ((fVar2 - fVar3) * fVar10 - (fVar5 - fVar4) * fVar9)) *
         fVar11;
    *(float *)(this + 0x54) =
         (*(float *)(this + 0x54) * fVar1 + ((fVar5 - fVar4) * fVar8 - (fVar6 - fVar7) * fVar10)) *
         fVar11;
    *(float *)(this + 100) = *(float *)(this + 100) + 1.0;
  }
  else {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"addFriction only works on rootParents.");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  return;
}


