// Original: ANDCompositeObjectiveTemplate
// Cleaned: ANDCompositeObjectiveTemplate
// Address: 0x08289D90


/* dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate
          (ANDCompositeObjectiveTemplate *this)

{
  CompositeObjectiveTemplate::CompositeObjectiveTemplate((CompositeObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dcec8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dcf50;
  if (m_stringsInitiated == '\0') {
    strlen("AXIS_OBJECTIVE_ACCOMPLISHED1");
    std::string::assign((char *)&m_objectiveCompletetionString1,0x8686cc0);
    strlen("ALLIES_OBJECTIVE_ACCOMPLISHED1");
    std::string::assign((char *)&DAT_08737244,0x8686ce0);
    m_stringsInitiated = '\x01';
  }
  return;
}

