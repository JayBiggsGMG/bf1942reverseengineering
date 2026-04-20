/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::findTimer
 * Entry: 003a3d68
 * Naming: semantic
 */


/* dice::ref2::Profiler::findTimer(dice::ref2::Profiler::Timer*, unsigned int) */

Timer * __thiscall dice::ref2::Profiler::findTimer(Profiler *this,Timer *param_1,uint param_2)

{
  Timer *pTVar1;
  int iVar2;
  
  if (param_1 == (Timer *)0x0) {
    param_1 = (Timer *)0x0;
  }
  else if (*(uint *)(param_1 + 0x34) != param_2) {
    iVar2 = 0;
    do {
      if ((*(Timer **)(param_1 + 0x40) != (Timer *)0x0) &&
         (pTVar1 = (Timer *)findTimer(this,*(Timer **)(param_1 + 0x40),param_2),
         pTVar1 != (Timer *)0x0)) {
        return pTVar1;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 4;
    } while (iVar2 < 0x100);
    param_1 = (Timer *)0x0;
  }
  return param_1;
}


