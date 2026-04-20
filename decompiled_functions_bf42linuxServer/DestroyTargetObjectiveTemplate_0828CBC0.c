// Original: DestroyTargetObjectiveTemplate
// Cleaned: DestroyTargetObjectiveTemplate
// Address: 0x0828CBC0


/* dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate() */

void __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::DestroyTargetObjectiveTemplate
          (DestroyTargetObjectiveTemplate *this)

{
  ObjectiveTemplate::ObjectiveTemplate((ObjectiveTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dd5a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd630;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x144) = &DAT_0871273c;
  if (m_stringsInitiated == '\0') {
    strlen("AXIS_DESTROYED_OBJECTIVE1");
    std::string::assign((char *)&m_objectiveCompletetionString1,0x86871c1);
    strlen("ALLIES_DESTROYED_OBJECTIVE1");
    std::string::assign((char *)&DAT_08737324,0x86871db);
    m_stringsInitiated = '\x01';
  }
  return;
}

