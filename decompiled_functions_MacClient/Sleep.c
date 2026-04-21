/*
 * Program: Battlefield 1942
 * Function: _Sleep
 * Entry: 00029b44
 * Naming: semantic
 */


void _Sleep(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = _CountReadyThreads();
  if (iVar1 != 0) {
    iVar1 = _GetTickCount();
    do {
      do {
        MacYield();
      } while (param_1 == -1);
      uVar2 = _GetTickCount();
    } while (uVar2 < (uint)(param_1 + iVar1));
  }
  return;
}


