/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LoadStat::unregisterLoadCallback
 * Entry: 00392a68
 * Naming: semantic
 */


/* dice::ref2::LoadStat::unregisterLoadCallback() */

void __thiscall dice::ref2::LoadStat::unregisterLoadCallback(LoadStat *this)

{
  int iVar1;
  
  if (*(int *)this != 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x14);
    iVar1 = 0;
    DAT_00a5ae00 = 1;
    do {
      (**(code **)this)();
      _Sleep(100);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 5);
  }
  *(undefined4 *)this = 0;
  return;
}


