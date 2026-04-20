/*
 * Program: Battlefield 1942
 * Function: ASL::GetPrefAsSInt32
 * Entry: 0002c900
 * Naming: semantic
 */


/* ASL::GetPrefAsSInt32(__CFString const*, long) */

long ASL::GetPrefAsSInt32(__CFString *param_1,long param_2)

{
  long lVar1;
  char local_20 [32];
  
  lVar1 = _CFPreferencesGetAppIntegerValue(param_1,*(undefined4 *)PTR_DAT_00951768,local_20);
  if (local_20[0] != '\0') {
    param_2 = lVar1;
  }
  return param_2;
}


