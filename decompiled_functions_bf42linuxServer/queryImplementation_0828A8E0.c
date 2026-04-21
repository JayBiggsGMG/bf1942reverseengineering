// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0828A8E0


/* dice::ref2::world::ObjectiveTemplate::queryImplementation(unsigned int) */

ObjectiveTemplate * __thiscall
dice::ref2::world::ObjectiveTemplate::queryImplementation(ObjectiveTemplate *this,uint param_1)

{
  if ((param_1 != CID_ObjectiveTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (ObjectiveTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

