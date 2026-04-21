/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate
 * Entry: 000e4844
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate() */

void __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate
          (DestroyTargetObjectiveTemplate *this)

{
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fc450;
  *(undefined ***)(this + 4) = &PTR_addRef_008fc4b0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  if (m_stringsInitiated == '\0') {
    std::string::assign((string *)&m_objectiveCompletetionString1,"AXIS_DESTROYED_OBJECTIVE1");
    std::string::assign((string *)&DAT_0098ce54,"ALLIES_DESTROYED_OBJECTIVE1");
    m_stringsInitiated = '\x01';
  }
  return;
}


