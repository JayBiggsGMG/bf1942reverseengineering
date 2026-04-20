// Original: findTimer
// Cleaned: findTimer
// Address: 0x08379280


/* dice::ref2::Profiler::findTimer(dice::ref2::Profiler::Timer*, unsigned int) */

Timer * __thiscall dice::ref2::Profiler::findTimer(Profiler *this,Timer *param_1,uint param_2)

{
  Timer *pTVar1;
  int iVar2;
  
  pTVar1 = (Timer *)0x0;
  if ((param_1 != (Timer *)0x0) && (pTVar1 = param_1, *(uint *)(param_1 + 0x34) != param_2)) {
    iVar2 = 0;
    do {
      if ((*(int *)(param_1 + iVar2 * 4 + 0x40) != 0) &&
         (pTVar1 = (Timer *)findTimer(this,*(Timer **)(param_1 + iVar2 * 4 + 0x40),param_2),
         pTVar1 != (Timer *)0x0)) {
        return pTVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
    pTVar1 = (Timer *)0x0;
  }
  return pTVar1;
}

