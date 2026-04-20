/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery
 * Entry: 00678454
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery(int) */

void __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery
          (BBPAvoidCollisionInfantery *this,int param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  BBPAvoidCollision::BBPAvoidCollision((BBPAvoidCollision *)this);
  *(undefined ***)this = &PTR_createPlan_0094382c;
  *(int *)(this + 8) = param_1;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  lVar2 = ___cxa_vec_new(uVar1,8,0,ref2::Vec2::Vec2,0);
  if (lVar2 == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(int *)(this + 0x1c) = (int)lVar2;
  return;
}


