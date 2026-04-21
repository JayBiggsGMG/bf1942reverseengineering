/*
 * Program: Battlefield 1942
 * Function: ASL::GetPrefAsSInt16
 * Entry: 0002c8a0
 * Naming: semantic
 */


/* ASL::GetPrefAsSInt16(__CFString const*, short) */

short ASL::GetPrefAsSInt16(__CFString *param_1,short param_2)

{
  short sVar1;
  char local_20 [32];
  
  sVar1 = _CFPreferencesGetAppIntegerValue(param_1,*(undefined4 *)PTR_DAT_00951768,local_20);
  if (local_20[0] != '\0') {
    param_2 = sVar1;
  }
  return param_2;
}


