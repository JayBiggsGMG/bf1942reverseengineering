// Original: TimerObjectiveTemplate
// Cleaned: TimerObjectiveTemplate
// Address: 0x0832D770


/* dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate() */

void __thiscall
dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate(TimerObjectiveTemplate *this)

{
  bool bVar1;
  size_t __n;
  
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ed5c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ed650;
  *(undefined4 *)(this + 0x144) = 0;
  if (m_stringsInitiated == '\0') {
    __n = strlen("AXIS_OBJECTIVE_TIMER_TIMED_OUT1");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar1 = false;
    if (((0 < *(int *)(m_objectiveCompletetionString1 + -4)) ||
        ("AXIS_OBJECTIVE_TIMER_TIMED_OUT1" < m_objectiveCompletetionString1)) ||
       (m_objectiveCompletetionString1 + *(int *)(m_objectiveCompletetionString1 + -0xc) <
        "AXIS_OBJECTIVE_TIMER_TIMED_OUT1")) {
      bVar1 = true;
    }
    if (bVar1) {
      std::string::_M_replace_safe<char_const*>
                ((string *)&m_objectiveCompletetionString1,m_objectiveCompletetionString1,
                 m_objectiveCompletetionString1 + *(int *)(m_objectiveCompletetionString1 + -0xc),
                 "AXIS_OBJECTIVE_TIMER_TIMED_OUT1","AXIS_OBJECTIVE_TIMER_TIMED_OUT1" + __n);
    }
    else {
      if ((uint)((int)"AXIS_OBJECTIVE_TIMER_TIMED_OUT1" + -(int)m_objectiveCompletetionString1) <
          __n) {
        if (-(int)m_objectiveCompletetionString1 != -0x8696440) {
          memmove(m_objectiveCompletetionString1,"AXIS_OBJECTIVE_TIMER_TIMED_OUT1",__n);
        }
      }
      else {
        memcpy(m_objectiveCompletetionString1,"AXIS_OBJECTIVE_TIMER_TIMED_OUT1",__n);
      }
      *(size_t *)(m_objectiveCompletetionString1 + -0xc) = __n;
      m_objectiveCompletetionString1[__n] = std::string::_Rep::_S_terminal;
    }
    strlen("ALLIES_OBJECTIVE_TIMER_TIMED_OUT1");
    std::string::assign((char *)&DAT_08748764,0x8696460);
    m_stringsInitiated = '\x01';
  }
  return;
}

