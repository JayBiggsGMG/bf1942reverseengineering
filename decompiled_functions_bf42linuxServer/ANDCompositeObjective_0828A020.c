// Original: ~ANDCompositeObjective
// Cleaned: ANDCompositeObjective
// Address: 0x0828A020


/* dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective() */

void __thiscall
dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective(ANDCompositeObjective *this)

{
  *(undefined ***)this = &PTR_addRef_086dd128;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd230;
  Objective::~Objective((Objective *)this);
  return;
}

