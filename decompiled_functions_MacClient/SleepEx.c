/*
 * Program: Battlefield 1942
 * Function: _SleepEx
 * Entry: 00029ba4
 * Naming: semantic
 */


undefined8 _SleepEx(int param_1,longlong param_2)

{
  ThreadHANDLE *this;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  this = (ThreadHANDLE *)0x0;
  if (param_2 != 0) {
    this = (ThreadHANDLE *)_GetCurrentThread_Win32();
  }
  iVar1 = _CountReadyThreads();
  if ((iVar1 != 0) ||
     ((((int)param_2 != 0 && (this != (ThreadHANDLE *)0x0)) && (*(int *)(this + 0x18) != 0)))) {
    iVar1 = _GetTickCount();
    if ((((int)param_2 == 0) || (this == (ThreadHANDLE *)0x0)) || (*(int *)(this + 0x18) == 0)) {
      do {
        do {
          MacYield();
        } while (param_1 == -1);
        uVar3 = _GetTickCount();
      } while (uVar3 < (uint)(param_1 + iVar1));
    }
    else {
      do {
        iVar2 = ThreadHANDLE::HandlePendingIOCompletions(this);
        if (iVar2 == 0xc0) {
          return 0xc0;
        }
        MacYield();
      } while ((param_1 == -1) || (uVar3 = _GetTickCount(), uVar3 < (uint)(param_1 + iVar1)));
    }
  }
  return 0;
}


