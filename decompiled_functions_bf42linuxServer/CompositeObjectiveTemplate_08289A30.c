// Original: CompositeObjectiveTemplate
// Cleaned: CompositeObjectiveTemplate
// Address: 0x08289A30


/* dice::ref2::world::CompositeObjectiveTemplate::CompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::CompositeObjectiveTemplate::CompositeObjectiveTemplate
          (CompositeObjectiveTemplate *this)

{
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dd088;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd110;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  return;
}

