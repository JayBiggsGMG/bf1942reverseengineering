/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective
 * Entry: 0081d794
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective() */

void __thiscall
dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective(DestroyTargetObjective *this)

{
  *(undefined ***)this = &PTR_addRef_008fc4f0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc5b0;
  std::string::~string((string *)(this + 0x128));
  Objective::~Objective((Objective *)this);
  return;
}


