// Original: ANDCompositeObjectiveTemplate
// Cleaned: ANDCompositeObjectiveTemplate
// Address: 0x08289C50


/* dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate() */

void __thiscall
dice::ref2::world::ANDCompositeObjectiveTemplate::ANDCompositeObjectiveTemplate
          (ANDCompositeObjectiveTemplate *this)

{
  bool bVar1;
  char *__n;
  
  CompositeObjectiveTemplate::CompositeObjectiveTemplate((CompositeObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dcec8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dcf50;
  if (m_stringsInitiated == '\0') {
    __n = (char *)strlen("AXIS_OBJECTIVE_ACCOMPLISHED1");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar1 = false;
    if (((0 < *(int *)(m_objectiveCompletetionString1 + -4)) ||
        ("AXIS_OBJECTIVE_ACCOMPLISHED1" < m_objectiveCompletetionString1)) ||
       (m_objectiveCompletetionString1 + *(int *)(m_objectiveCompletetionString1 + -0xc) <
        "AXIS_OBJECTIVE_ACCOMPLISHED1")) {
      bVar1 = true;
    }
    if (bVar1) {
      std::string::_M_replace_safe<char_const*>
                ((string *)&m_objectiveCompletetionString1,m_objectiveCompletetionString1,
                 m_objectiveCompletetionString1 + *(int *)(m_objectiveCompletetionString1 + -0xc),
                 "AXIS_OBJECTIVE_ACCOMPLISHED1",">AXIS_OBJECTIVE_ACCOMPLISHED1" + (int)(__n + 1));
    }
    else {
      if (">AXIS_OBJECTIVE_ACCOMPLISHED1" + -(int)m_objectiveCompletetionString1 + 1 < __n) {
        if (-(int)m_objectiveCompletetionString1 != -0x8686cc0) {
          memmove(m_objectiveCompletetionString1,"AXIS_OBJECTIVE_ACCOMPLISHED1",(size_t)__n);
        }
      }
      else {
        memcpy(m_objectiveCompletetionString1,"AXIS_OBJECTIVE_ACCOMPLISHED1",(size_t)__n);
      }
      *(char **)(m_objectiveCompletetionString1 + -0xc) = __n;
      __n[(int)m_objectiveCompletetionString1] = std::string::_Rep::_S_terminal;
    }
    strlen("ALLIES_OBJECTIVE_ACCOMPLISHED1");
    std::string::assign((char *)&DAT_08737244,0x8686ce0);
    m_stringsInitiated = '\x01';
  }
  return;
}

