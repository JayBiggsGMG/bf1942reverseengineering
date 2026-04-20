/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective
 * Entry: 0081d7ec
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective() */

void __thiscall
dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective(DestroyTargetObjective *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_008fc4f0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc5b0;
  std::string::~string((string *)(this + 0x128));
  Objective::~Objective((Objective *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this);
  return;
}


