/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate
 * Entry: 000e2510
 * Naming: semantic
 */


/* dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate
          (ANDCompositeObjectiveTemplate *this)

{
  CompositeObjectiveTemplate::CompositeObjectiveTemplate((CompositeObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fbf48;
  *(undefined ***)(this + 4) = &PTR_addRef_008fbfa8;
  if (m_stringsInitiated == '\0') {
    std::string::assign((string *)&m_objectiveCompletetionString1,"AXIS_OBJECTIVE_ACCOMPLISHED1");
    std::string::assign((string *)&DAT_0098cd6c,"ALLIES_OBJECTIVE_ACCOMPLISHED1");
    m_stringsInitiated = '\x01';
  }
  return;
}


