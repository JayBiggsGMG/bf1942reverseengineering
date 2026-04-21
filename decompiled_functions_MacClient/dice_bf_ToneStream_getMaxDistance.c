/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::getMaxDistance
 * Entry: 003cf618
 * Naming: semantic
 */


/* dice::bf::ToneStream::getMaxDistance() */

undefined8 __thiscall dice::bf::ToneStream::getMaxDistance(ToneStream *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (this[0x28] != (ToneStream)0x0) {
    if (*(int **)(this + 0x58) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
      _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
      uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x6c))();
      (**(code **)(**(int **)(this + 0x58) + 0x50))();
      _MPExitCriticalRegion();
    }
  }
  return uVar1;
}


