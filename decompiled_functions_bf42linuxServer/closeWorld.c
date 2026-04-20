// Original: closeWorld
// Cleaned: closeWorld
// Address: 0x080CD7D0


/* dice::bf::Setup::closeWorld() */

undefined4 __thiscall dice::bf::Setup::closeWorld(Setup *this)

{
  StatusMonitor *this_00;
  EventLogger *this_01;
  
  if (*(EventLogger **)(this + 0x410) != (EventLogger *)0x0) {
    EventLogger::endLog(*(EventLogger **)(this + 0x410));
    this_01 = *(EventLogger **)(this + 0x410);
    if (this_01 != (EventLogger *)0x0) {
      EventLogger::~EventLogger(this_01);
      operator_delete(this_01);
    }
    *(undefined4 *)(this + 0x410) = 0;
  }
  this_00 = *(StatusMonitor **)(this + 0x418);
  if (this_00 != (StatusMonitor *)0x0) {
    StatusMonitor::~StatusMonitor(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x418) = 0;
  }
  return 1;
}

