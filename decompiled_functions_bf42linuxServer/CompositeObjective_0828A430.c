// Original: ~CompositeObjective
// Cleaned: CompositeObjective
// Address: 0x0828A430


/* dice::ref2::world::CompositeObjective::~CompositeObjective() */

void __thiscall dice::ref2::world::CompositeObjective::~CompositeObjective(CompositeObjective *this)

{
  *(undefined ***)this = &PTR_addRef_086dd128;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd230;
  Objective::~Objective((Objective *)this);
  return;
}

