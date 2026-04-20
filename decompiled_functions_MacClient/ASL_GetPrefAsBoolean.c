/*
 * Program: Battlefield 1942
 * Function: ASL::GetPrefAsBoolean
 * Entry: 0002c844
 * Naming: semantic
 */


/* ASL::GetPrefAsBoolean(__CFString const*, unsigned char) */

ulonglong ASL::GetPrefAsBoolean(__CFString *param_1,uchar param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char local_20 [32];
  
  uVar2 = _CFPreferencesGetAppBooleanValue(param_1,*(undefined4 *)PTR_DAT_00951768,local_20);
  uVar1 = (ulonglong)param_2;
  if (local_20[0] != '\0') {
    uVar1 = uVar2;
  }
  return uVar1;
}


