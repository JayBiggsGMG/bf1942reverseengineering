/*
 * Program: Battlefield 1942
 * Function: ASL::SetPrefAsSInt32
 * Entry: 0002cb48
 * Naming: semantic
 */


/* ASL::SetPrefAsSInt32(__CFString const*, long) */

void ASL::SetPrefAsSInt32(__CFString *param_1,long param_2)

{
  longlong lVar1;
  long lStack0000001c;
  
  lStack0000001c = param_2;
  lVar1 = _CFNumberCreate(0,3,&stack0x0000001c);
  if (lVar1 != 0) {
    _CFPreferencesSetAppValue(param_1,lVar1,*(undefined4 *)PTR_DAT_00951768);
    _CFRelease(lVar1);
  }
  return;
}


