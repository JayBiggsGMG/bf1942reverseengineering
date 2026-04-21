/*
 * Program: Battlefield 1942
 * Function: _FindFirstFileA
 * Entry: 000259e4
 * Naming: semantic
 */


undefined8 _FindFirstFileA(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  size_t sVar2;
  undefined4 local_130;
  long local_12c;
  long local_128;
  long local_124;
  undefined4 local_120;
  char acStack_11c [284];
  
  _memset(&local_130,0,0x118);
  uVar1 = __findfirst(param_1,&local_130);
  if ((int)uVar1 == -1) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    _memset(param_2,0,0x140);
    *param_2 = local_130;
    TimetToFileTime(local_12c,(_FILETIME *)(param_2 + 1));
    TimetToFileTime(local_128,(_FILETIME *)(param_2 + 3));
    TimetToFileTime(local_124,(_FILETIME *)(param_2 + 5));
    param_2[8] = local_120;
    sVar2 = _strlen(acStack_11c);
    _BlockMoveData(acStack_11c,param_2 + 0xb,sVar2);
    *(undefined1 *)(param_2 + 0x4c) = 0;
  }
  return uVar1;
}


