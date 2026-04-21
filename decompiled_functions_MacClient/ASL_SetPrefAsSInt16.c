/*
 * Program: Battlefield 1942
 * Function: ASL::SetPrefAsSInt16
 * Entry: 0002cacc
 * Naming: semantic
 */


/* ASL::SetPrefAsSInt16(__CFString const*, short) */

void ASL::SetPrefAsSInt16(__CFString *param_1,short param_2)

{
  longlong lVar1;
  short sStack0000001e;
  
  sStack0000001e = param_2;
  lVar1 = _CFNumberCreate(0,2,&stack0x0000001e);
  if (lVar1 != 0) {
    _CFPreferencesSetAppValue(param_1,lVar1,*(undefined4 *)PTR_DAT_00951768);
    _CFRelease(lVar1);
  }
  return;
}


