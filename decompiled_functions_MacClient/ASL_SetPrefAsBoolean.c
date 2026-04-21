/*
 * Program: Battlefield 1942
 * Function: ASL::SetPrefAsBoolean
 * Entry: 0002ca68
 * Naming: semantic
 */


/* ASL::SetPrefAsBoolean(__CFString const*, unsigned char) */

void ASL::SetPrefAsBoolean(__CFString *param_1,uchar param_2)

{
  if (param_2 == '\0') {
    _CFPreferencesSetAppValue
              (param_1,*(undefined4 *)PTR_DAT_00951778,*(undefined4 *)PTR_DAT_00951768);
  }
  else {
    _CFPreferencesSetAppValue
              (param_1,*(undefined4 *)PTR_DAT_00951774,*(undefined4 *)PTR_DAT_00951768);
  }
  return;
}


