/*
 * Program: Battlefield 1942
 * Function: _FindNextFileA
 * Entry: 00025ab0
 * Naming: semantic
 */


undefined8 _FindNextFileA(longlong param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 local_130;
  long local_12c;
  long local_128;
  long local_124;
  undefined4 local_120;
  char acStack_11c [284];
  
  if ((param_1 + 0x10000U & 0xffffffff) == 0xffff) {
    _SetLastError(6);
    uVar1 = 0;
  }
  else {
    _memset(&local_130,0,0x118);
    iVar2 = __findnext(param_1,&local_130);
    if (iVar2 == -1) {
      uVar1 = 0;
    }
    else {
      _memset(param_2,0,0x140);
      *param_2 = local_130;
      TimetToFileTime(local_12c,(_FILETIME *)(param_2 + 1));
      TimetToFileTime(local_128,(_FILETIME *)(param_2 + 3));
      TimetToFileTime(local_124,(_FILETIME *)(param_2 + 5));
      param_2[8] = local_120;
      sVar3 = _strlen(acStack_11c);
      _BlockMoveData(acStack_11c,param_2 + 0xb,sVar3);
      *(undefined1 *)(param_2 + 0x4c) = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


