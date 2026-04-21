/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::closeWorld
 * Entry: 005dcb90
 * Naming: semantic
 */


/* dice::bf::Setup::closeWorld() */

undefined8 __thiscall dice::bf::Setup::closeWorld(Setup *this)

{
  EventLogger *this_00;
  
  if (*(EventLogger **)(this + 0x624) != (EventLogger *)0x0) {
    EventLogger::endLog(*(EventLogger **)(this + 0x624));
    this_00 = *(EventLogger **)(this + 0x624);
    if (this_00 != (EventLogger *)0x0) {
      EventLogger::~EventLogger(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(this + 0x624) = 0;
  }
  return 1;
}


