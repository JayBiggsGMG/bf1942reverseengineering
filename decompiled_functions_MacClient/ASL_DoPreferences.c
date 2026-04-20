/*
 * Program: Battlefield 1942
 * Function: ASL::DoPreferences
 * Entry: 00005fe4
 * Naming: semantic
 */


/* ASL::DoPreferences() */

undefined8 ASL::DoPreferences(void)

{
  int iVar2;
  undefined8 uVar1;
  OpaqueWindowPtr *local_30 [2];
  int local_28 [10];
  
  GameDisplay::GetGameDisplayInfo((GameDisplayInfo *)local_28);
  if (local_28[0] == 0) {
    GameDisplay::GetPreferences((GameDisplayInfo *)local_28,(GameDisplayInfo *)0x0);
  }
  iVar2 = CreateGameDisplayPreferencesDialog
                    ((GameDisplayInfo *)local_28,local_30,
                     (_func___bool8_ulong_int_int_int_long *)0x0);
  if ((iVar2 == 0) &&
     (iVar2 = RunGameDisplayPreferencesDialog((GameDisplayInfo *)local_28,local_30[0]), iVar2 == 0))
  {
    GameDisplay::SetPreferences((GameDisplayInfo *)local_28);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


