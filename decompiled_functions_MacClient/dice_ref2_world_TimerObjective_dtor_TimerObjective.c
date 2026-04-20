/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjective::~TimerObjective
 * Entry: 00828920
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjective::~TimerObjective() */

void __thiscall dice::ref2::world::TimerObjective::~TimerObjective(TimerObjective *this)

{
  *(undefined ***)this = &PTR_addRef_009091c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909288;
  Objective::~Objective((Objective *)this);
  return;
}


