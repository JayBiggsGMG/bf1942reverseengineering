/*
 * Program: Battlefield 1942
 * Function: MacPath2XFSRef
 * Entry: 00009900
 * Naming: semantic
 */


/* MacPath2XFSRef(char const*, XFSRef*) */

longlong MacPath2XFSRef(char *param_1,XFSRef *param_2)

{
  char *pcVar3;
  longlong lVar1;
  longlong lVar2;
  ushort uVar4;
  uchar local_520 [8];
  undefined4 local_518;
  uint local_514;
  char acStack_510 [256];
  char acStack_410 [1040];
  
  _strcpy(acStack_410,param_1);
  pcVar3 = _strrchr(acStack_410,0x2f);
  if ((pcVar3 != (char *)0x0) && (pcVar3[1] == '\0')) {
    *pcVar3 = '\0';
    pcVar3 = _strrchr(acStack_410,0x2f);
  }
  if (pcVar3 == (char *)0x0) {
    _strcpy(acStack_510,acStack_410);
    _strcpy(acStack_410,".");
  }
  else {
    _strcpy(acStack_510,pcVar3 + 1);
    pcVar3[1] = '\0';
  }
  lVar1 = MacPath2FSRef(acStack_410,(FSRef *)param_2,local_520);
  if (((lVar1 == 0) && (local_520[0] != '\0')) &&
     (lVar2 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,acStack_510,0), lVar2 != 0)
     ) {
    uVar4 = _CFStringGetLength();
    *(ushort *)(param_2 + 0x50) = uVar4;
    local_518 = 0;
    local_514 = (uint)uVar4;
    _CFStringGetCharacters(lVar2,0,uVar4,(longlong)(int)param_2 + 0x52);
    _CFRelease(lVar2);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x32;
    if ((int)lVar1 != 0) {
      lVar2 = lVar1;
    }
  }
  return lVar2;
}


