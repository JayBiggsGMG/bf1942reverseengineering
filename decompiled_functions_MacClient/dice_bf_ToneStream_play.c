/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::play
 * Entry: 003cec98
 * Naming: semantic
 */


/* dice::bf::ToneStream::play(dice::bf::Voice*) */

undefined8 __thiscall dice::bf::ToneStream::play(ToneStream *this,Voice *param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x58) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPEnterCriticalRegion(uVar1,0xffffffff7fffffff);
    uVar1 = (**(code **)(**(int **)(this + 0x58) + 0xc))(*(int **)(this + 0x58),param_1);
    (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPExitCriticalRegion();
  }
  return uVar1;
}


