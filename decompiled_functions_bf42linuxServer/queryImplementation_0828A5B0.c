// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0828A5B0


/* dice::ref2::world::ANDCompositeObjectiveTemplate::queryImplementation(unsigned int) */

ANDCompositeObjectiveTemplate * __thiscall
dice::ref2::world::ANDCompositeObjectiveTemplate::queryImplementation
          (ANDCompositeObjectiveTemplate *this,uint param_1)

{
  if (((param_1 != CID_ANDCompositeObjectiveTemplate) && (param_1 != CID_ObjectiveTemplate)) &&
     (param_1 != CID_SimpleObjectTemplate)) {
    this = (ANDCompositeObjectiveTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

