// Original: TimerObjectiveTemplate
// Cleaned: TimerObjectiveTemplate
// Address: 0x0832D8B0


/* dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate() */

void __thiscall
dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate(TimerObjectiveTemplate *this)

{
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ed5c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ed650;
  *(undefined4 *)(this + 0x144) = 0;
  if (m_stringsInitiated == '\0') {
    strlen("AXIS_OBJECTIVE_TIMER_TIMED_OUT1");
    std::string::assign((char *)&m_objectiveCompletetionString1,0x8696440);
    strlen("ALLIES_OBJECTIVE_TIMER_TIMED_OUT1");
    std::string::assign((char *)&DAT_08748764,0x8696460);
    m_stringsInitiated = '\x01';
  }
  return;
}

