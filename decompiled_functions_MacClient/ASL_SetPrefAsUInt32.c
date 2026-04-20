/*
 * Program: Battlefield 1942
 * Function: ASL::SetPrefAsUInt32
 * Entry: 0002cbc4
 * Naming: semantic
 */


/* ASL::SetPrefAsUInt32(__CFString const*, unsigned long) */

void ASL::SetPrefAsUInt32(__CFString *param_1,ulong param_2)

{
  longlong lVar1;
  ulong uStack0000001c;
  
  uStack0000001c = param_2;
  lVar1 = _CFNumberCreate(0,3,&stack0x0000001c);
  if (lVar1 != 0) {
    _CFPreferencesSetAppValue(param_1,lVar1,*(undefined4 *)PTR_DAT_00951768);
    _CFRelease(lVar1);
  }
  return;
}


