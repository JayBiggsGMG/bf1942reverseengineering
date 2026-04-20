/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::~EventLogger
 * Entry: 0054b088
 * Naming: semantic
 */


/* dice::bf::EventLogger::~EventLogger() */

void __thiscall dice::bf::EventLogger::~EventLogger(EventLogger *this)

{
  closeFile(this);
  operator_delete__(*(void **)(this + 0x40));
  return;
}


