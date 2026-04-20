/*
 * Program: Battlefield 1942
 * Function: strcpyAtoW
 * Entry: 0000ab38
 * Naming: semantic
 */


/* strcpyAtoW(wchar_t*, char const*) */

void strcpyAtoW(wchar_t *param_1,char *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort auStack_818 [1036];
  
  if ((param_1 != (wchar_t *)0x0) && (param_2 != (char *)0x0)) {
    uVar1 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,param_2,0);
    if (uVar1 != 0) {
      lVar2 = _CFStringGetLength();
      _CFStringGetCharacters(uVar1,0,lVar2 + 1,auStack_818);
    }
    strcpyUniChartoW(param_1,auStack_818);
    if ((uVar1 & 0xffffffff) != 0) {
      _CFRelease(uVar1);
    }
  }
  return;
}


