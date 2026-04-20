// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0828A550


/* dice::ref2::world::CompositeObjectiveTemplate::queryImplementation(unsigned int) */

CompositeObjectiveTemplate * __thiscall
dice::ref2::world::CompositeObjectiveTemplate::queryImplementation
          (CompositeObjectiveTemplate *this,uint param_1)

{
  if ((param_1 != CID_CompositeObjectiveTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (CompositeObjectiveTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

