/*
 * Program: Battlefield 1942
 * Function: _GetCurrentDirectoryA
 * Entry: 00024e24
 * Naming: semantic
 */


longlong _GetCurrentDirectoryA(uint param_1,char *param_2)

{
  short sVar3;
  longlong lVar1;
  size_t sVar2;
  short local_420 [2];
  long local_41c;
  uchar auStack_418 [1048];
  
  sVar3 = _HGetVol(0,local_420,&local_41c);
  lVar1 = (longlong)sVar3;
  if (lVar1 == 0) {
    lVar1 = FSMakePath(local_420[0],local_41c,(uchar *)0x0,auStack_418,0x400);
  }
  if ((int)lVar1 == 0) {
    Mac2DOSPathi((char *)auStack_418,0,0);
    sVar2 = _strlen((char *)auStack_418);
    lVar1 = (longlong)(int)sVar2;
    if (sVar2 < param_1) {
      _strcpy(param_2,(char *)auStack_418);
    }
    else {
      lVar1 = lVar1 + 1;
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


