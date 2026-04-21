/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate
 * Entry: 001621ac
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate() */

void __thiscall
dice::ref2::world::TimerObjectiveTemplate::TimerObjectiveTemplate(TimerObjectiveTemplate *this)

{
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00909128;
  *(undefined ***)(this + 4) = &PTR_addRef_00909188;
  *(float *)(this + 0x18c) = 0.0;
  if (m_stringsInitiated == '\0') {
    std::string::assign((string *)&m_objectiveCompletetionString1,"AXIS_OBJECTIVE_TIMER_TIMED_OUT1")
    ;
    std::string::assign((string *)&DAT_0099d9bc,"ALLIES_OBJECTIVE_TIMER_TIMED_OUT1");
    m_stringsInitiated = '\x01';
  }
  return;
}


