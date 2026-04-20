// Original: unregisterLoadCallback
// Cleaned: unregisterLoadCallback
// Address: 0x08362490


/* dice::ref2::LoadStat::unregisterLoadCallback() */

void __thiscall dice::ref2::LoadStat::unregisterLoadCallback(LoadStat *this)

{
  int iVar1;
  
  if (*(int *)this != 0) {
    iVar1 = 4;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
    showMax = 1;
    do {
      (**(code **)this)();
      usleep(100000);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *(undefined4 *)this = 0;
  return;
}

