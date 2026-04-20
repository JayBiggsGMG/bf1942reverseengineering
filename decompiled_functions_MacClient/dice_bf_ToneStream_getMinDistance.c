/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::getMinDistance
 * Entry: 003cf4d8
 * Naming: semantic
 */


/* dice::bf::ToneStream::getMinDistance() */

undefined8 __thiscall dice::bf::ToneStream::getMinDistance(ToneStream *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (this[0x28] != (ToneStream)0x0) {
    if (*(int **)(this + 0x58) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
      _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
      uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x74))();
      (**(code **)(**(int **)(this + 0x58) + 0x50))();
      _MPExitCriticalRegion();
    }
  }
  return uVar1;
}


