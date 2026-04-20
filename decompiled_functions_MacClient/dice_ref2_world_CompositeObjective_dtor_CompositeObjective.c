/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObjective::~CompositeObjective
 * Entry: 0081c85c
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObjective::~CompositeObjective() */

void __thiscall dice::ref2::world::CompositeObjective::~CompositeObjective(CompositeObjective *this)

{
  *(undefined ***)this = &PTR_addRef_008fc108;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc1c8;
  Objective::~Objective((Objective *)this);
  return;
}


