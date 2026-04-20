/*
 * Program: Battlefield 1942
 * Function: _SHGetSpecialFolderPathA
 * Entry: 0002398c
 * Naming: semantic
 */


ulonglong _SHGetSpecialFolderPathA(undefined8 param_1,char *param_2,int param_3,int param_4)

{
  ulonglong uVar1;
  short sVar2;
  short local_420 [2];
  long local_41c;
  uchar auStack_418 [1048];
  
  local_420[0] = -1;
  local_41c = -1;
  if (param_3 == 5) {
    sVar2 = _FindFolder(0xffffffffffff8005,0x646f6373,
                        (ulonglong)(LZCOUNT(1 - param_4) << 0x20) >> 0x25,local_420,&local_41c);
    if (sVar2 == 0) {
      sVar2 = FSMakePath(local_420[0],local_41c,(uchar *)0x0,auStack_418,0x400);
      if (sVar2 == 0) {
        Mac2DOSPath((char *)auStack_418,param_2,0,0);
      }
      uVar1 = (ulonglong)(LZCOUNT((int)sVar2) << 0x20) >> 0x25;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


