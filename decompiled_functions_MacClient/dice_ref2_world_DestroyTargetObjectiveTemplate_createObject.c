/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjectiveTemplate::createObject
 * Entry: 0081dc28
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjectiveTemplate::createObject() const */

DestroyTargetObjective * __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::createObject
          (DestroyTargetObjectiveTemplate *this)

{
  DestroyTargetObjective *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  this_00 = (DestroyTargetObjective *)
            (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x134);
  if (this_00 != (DestroyTargetObjective *)0x0) {
    DestroyTargetObjective::DestroyTargetObjective(this_00,this);
  }
  (**(code **)(*(int *)this_00 + 0x24))(this_00,0x11400,0);
  return this_00;
}


