/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObjectiveTemplate::CompositeObjectiveTemplate
 * Entry: 000e2328
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObjectiveTemplate::CompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::CompositeObjectiveTemplate::CompositeObjectiveTemplate
          (CompositeObjectiveTemplate *this)

{
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00967d10;
  *(undefined ***)(this + 4) = &PTR_addRef_00967d70;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  return;
}


