/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Thread::stop
 * Entry: 003a592c
 * Naming: semantic
 */


/* dice::ref2::Thread::stop() */

undefined8 __thiscall dice::ref2::Thread::stop(Thread *this)

{
  int iVar1;
  int local_20 [8];
  
  iVar1 = 0;
  local_20[0] = 0x103;
  while (iVar1 == 0) {
    iVar1 = _GetExitCodeThread(**(undefined4 **)(this + 4),local_20);
    if (local_20[0] == 0x103) {
      _WaitForSingleObject(**(undefined4 **)(this + 4),0xffffffffffffffff);
    }
  }
  _CloseHandle(**(undefined4 **)(this + 4));
  **(undefined4 **)(this + 4) = 0;
  *(undefined1 *)(*(int *)(this + 4) + 8) = 0;
  return 1;
}


