/*
 * Program: Battlefield 1942
 * Function: ASL::SetPrefAsCString
 * Entry: 0002cc40
 * Naming: semantic
 */


/* ASL::SetPrefAsCString(__CFString const*, char*, unsigned long) */

void ASL::SetPrefAsCString(__CFString *param_1,char *param_2,ulong param_3)

{
  longlong lVar1;
  
  lVar1 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,param_2,param_3);
  if (lVar1 != 0) {
    _CFPreferencesSetAppValue(param_1,lVar1,*(undefined4 *)PTR_DAT_00951768);
    _CFRelease(lVar1);
  }
  return;
}


