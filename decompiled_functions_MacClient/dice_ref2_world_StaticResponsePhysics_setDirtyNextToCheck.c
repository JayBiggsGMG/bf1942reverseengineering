/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::setDirtyNextToCheck
 * Entry: 0004065c
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::setDirtyNextToCheck() */

void __thiscall
dice::ref2::world::StaticResponsePhysics::setDirtyNextToCheck(StaticResponsePhysics *this)

{
  StaticResponsePhysics *pSVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (this[0x18] == (StaticResponsePhysics)0x0) {
    this[0x18] = (StaticResponsePhysics)0x1;
    if (*(int *)(*(int *)(this + 0x10) + 0x50) != 0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"setDirtyNextToCheck on non root parent!");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    while (this != (StaticResponsePhysics *)0x0) {
      pSVar1 = (StaticResponsePhysics *)(**(code **)(*(int *)this + 0x44))(this);
      (**(code **)(*(int *)this + 0x4c))(this);
      this = pSVar1;
    }
  }
  return;
}


