// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0832DD20


/* dice::ref2::world::TimerObjectiveTemplate::queryImplementation(unsigned int) */

TimerObjectiveTemplate * __thiscall
dice::ref2::world::TimerObjectiveTemplate::queryImplementation
          (TimerObjectiveTemplate *this,uint param_1)

{
  if (((param_1 != CID_TimerObjectiveTemplate) && (param_1 != CID_ObjectiveTemplate)) &&
     (param_1 != CID_SimpleObjectTemplate)) {
    this = (TimerObjectiveTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

