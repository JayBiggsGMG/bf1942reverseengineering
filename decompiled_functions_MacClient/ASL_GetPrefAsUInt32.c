/*
 * Program: Battlefield 1942
 * Function: ASL::GetPrefAsUInt32
 * Entry: 0002c95c
 * Naming: semantic
 */


/* ASL::GetPrefAsUInt32(__CFString const*, unsigned long) */

ulong ASL::GetPrefAsUInt32(__CFString *param_1,ulong param_2)

{
  ulong uVar1;
  char local_20 [32];
  
  uVar1 = _CFPreferencesGetAppIntegerValue(param_1,*(undefined4 *)PTR_DAT_00951768,local_20);
  if (local_20[0] != '\0') {
    param_2 = uVar1;
  }
  return param_2;
}


