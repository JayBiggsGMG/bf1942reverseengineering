/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective
 * Entry: 0081cbbc
 * Naming: semantic
 */


/* dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective() */

void __thiscall
dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective(ANDCompositeObjective *this)

{
  *(undefined ***)this = &PTR_addRef_008fc108;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc1c8;
  Objective::~Objective((Objective *)this);
  return;
}


