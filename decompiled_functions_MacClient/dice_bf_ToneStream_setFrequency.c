/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setFrequency
 * Entry: 003cf734
 * Naming: semantic
 */


/* dice::bf::ToneStream::setFrequency(unsigned int) */

void __thiscall dice::bf::ToneStream::setFrequency(ToneStream *this,uint param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x58) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
    (**(code **)(**(int **)(this + 0x58) + 0x2c))
              ((double)(float)((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0));
    (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPExitCriticalRegion();
  }
  return;
}


