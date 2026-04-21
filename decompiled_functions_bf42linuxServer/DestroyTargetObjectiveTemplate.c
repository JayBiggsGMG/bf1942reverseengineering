// Original: DestroyTargetObjectiveTemplate
// Cleaned: DestroyTargetObjectiveTemplate
// Address: 0x0828CA70


/* dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate() */

void __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate
          (DestroyTargetObjectiveTemplate *this)

{
  bool bVar1;
  size_t __n;
  
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dd5a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd630;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x144) = &DAT_0871273c;
  if (m_stringsInitiated == '\0') {
    __n = strlen("AXIS_DESTROYED_OBJECTIVE1");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar1 = false;
    if (((0 < *(int *)(m_objectiveCompletetionString1 + -4)) ||
        ("AXIS_DESTROYED_OBJECTIVE1" < m_objectiveCompletetionString1)) ||
       (m_objectiveCompletetionString1 + *(int *)(m_objectiveCompletetionString1 + -0xc) <
        "AXIS_DESTROYED_OBJECTIVE1")) {
      bVar1 = true;
    }
    if (bVar1) {
      std::string::_M_replace_safe<char_const*>
                ((string *)&m_objectiveCompletetionString1,m_objectiveCompletetionString1,
                 m_objectiveCompletetionString1 + *(int *)(m_objectiveCompletetionString1 + -0xc),
                 "AXIS_DESTROYED_OBJECTIVE1","AXIS_DESTROYED_OBJECTIVE1" + __n);
    }
    else {
      if ((uint)((int)"AXIS_DESTROYED_OBJECTIVE1" + -(int)m_objectiveCompletetionString1) < __n) {
        if (-(int)m_objectiveCompletetionString1 != -0x86871c1) {
          memmove(m_objectiveCompletetionString1,"AXIS_DESTROYED_OBJECTIVE1",__n);
        }
      }
      else {
        memcpy(m_objectiveCompletetionString1,"AXIS_DESTROYED_OBJECTIVE1",__n);
      }
      *(size_t *)(m_objectiveCompletetionString1 + -0xc) = __n;
      m_objectiveCompletetionString1[__n] = std::string::_Rep::_S_terminal;
    }
    strlen("ALLIES_DESTROYED_OBJECTIVE1");
    std::string::assign((char *)&DAT_08737324,0x86871db);
    m_stringsInitiated = '\x01';
  }
  return;
}

