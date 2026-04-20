/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::EventLogger
 * Entry: 0054b014
 * Naming: semantic
 */


/* dice::bf::EventLogger::EventLogger() */

void __thiscall dice::bf::EventLogger::EventLogger(EventLogger *this)

{
  void *pvVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x3c) = 0x400;
  pvVar1 = operator_new__(0x400);
  *(void **)(this + 0x40) = pvVar1;
  this[0x44] = *(EventLogger *)(setup + 0x499);
  this[0x45] = (EventLogger)0x0;
  this[0x46] = (EventLogger)0x0;
  return;
}


