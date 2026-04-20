// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0828D3A0


/* dice::ref2::world::DestroyTargetObjectiveTemplate::queryImplementation(unsigned int) */

DestroyTargetObjectiveTemplate * __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::queryImplementation
          (DestroyTargetObjectiveTemplate *this,uint param_1)

{
  if (((param_1 != CID_DestroyTargetObjectiveTemplate) && (param_1 != CID_ObjectiveTemplate)) &&
     (param_1 != CID_SimpleObjectTemplate)) {
    this = (DestroyTargetObjectiveTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

