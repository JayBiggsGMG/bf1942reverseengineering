// Original: ~TimerObjective
// Cleaned: TimerObjective
// Address: 0x0832DB50


/* dice::ref2::world::TimerObjective::~TimerObjective() */

void __thiscall dice::ref2::world::TimerObjective::~TimerObjective(TimerObjective *this)

{
  *(undefined ***)this = &PTR_addRef_086ed668;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ed770;
  Objective::~Objective((Objective *)this);
  return;
}

