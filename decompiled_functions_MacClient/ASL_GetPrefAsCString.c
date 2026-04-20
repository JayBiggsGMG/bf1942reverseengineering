/*
 * Program: Battlefield 1942
 * Function: ASL::GetPrefAsCString
 * Entry: 0002c9b8
 * Naming: semantic
 */


/* ASL::GetPrefAsCString(__CFString const*, char*, long, unsigned long) */

char * ASL::GetPrefAsCString(__CFString *param_1,char *param_2,long param_3,ulong param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = '\0';
  lVar1 = _CFPreferencesCopyAppValue(param_1,*(undefined4 *)PTR_DAT_00951768);
  if (lVar1 != 0) {
    iVar2 = _CFStringGetTypeID();
    iVar3 = _CFGetTypeID(lVar1);
    if (iVar3 == iVar2) {
      cVar4 = _CFStringGetCString(lVar1,param_2,param_3,param_4);
    }
    _CFRelease(lVar1);
  }
  if (cVar4 == '\0') {
    _memset(param_2,0,param_3);
    param_2 = (char *)0x0;
  }
  return param_2;
}


