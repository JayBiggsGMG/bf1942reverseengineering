/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::isPlaying
 * Entry: 003cf30c
 * Naming: semantic
 */


/* dice::bf::ToneStream::isPlaying() */

undefined8 __thiscall dice::bf::ToneStream::isPlaying(ToneStream *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x58) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x14))();
    (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPExitCriticalRegion();
  }
  return uVar1;
}


