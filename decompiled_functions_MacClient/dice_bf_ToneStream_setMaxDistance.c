/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setMaxDistance
 * Entry: 003cf580
 * Naming: semantic
 */


/* dice::bf::ToneStream::setMaxDistance(float) */

void __thiscall dice::bf::ToneStream::setMaxDistance(ToneStream *this,float param_1)

{
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  if (this[0x28] != (ToneStream)0x0) {
    if (*(int **)(this + 0x58) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))(dVar2);
      _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
      (**(code **)(**(int **)(this + 0x58) + 0x68))(dVar2);
      (**(code **)(**(int **)(this + 0x58) + 0x50))();
      _MPExitCriticalRegion();
    }
  }
  return;
}


