/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setMinDistance
 * Entry: 003cf440
 * Naming: semantic
 */


/* dice::bf::ToneStream::setMinDistance(float) */

void __thiscall dice::bf::ToneStream::setMinDistance(ToneStream *this,float param_1)

{
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  if (this[0x28] != (ToneStream)0x0) {
    if (*(int **)(this + 0x58) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))(dVar2);
      _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
      (**(code **)(**(int **)(this + 0x58) + 0x70))(dVar2);
      (**(code **)(**(int **)(this + 0x58) + 0x50))();
      _MPExitCriticalRegion();
    }
  }
  return;
}


