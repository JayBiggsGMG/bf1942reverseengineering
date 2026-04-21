/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::getFrequency
 * Entry: 003cf7e8
 * Naming: semantic
 */


/* dice::bf::ToneStream::getFrequency() */

undefined8 __thiscall dice::bf::ToneStream::getFrequency(ToneStream *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(int **)(this + 0x58) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x3c))();
    (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPExitCriticalRegion();
  }
  return uVar1;
}


