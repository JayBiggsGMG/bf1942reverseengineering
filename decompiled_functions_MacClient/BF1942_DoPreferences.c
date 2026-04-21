/*
 * Program: Battlefield 1942
 * Function: BF1942::DoPreferences
 * Entry: 0002e67c
 * Naming: semantic
 */


/* BF1942::DoPreferences() */

undefined8 BF1942::DoPreferences(void)

{
  int iVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  OpaqueWindowPtr *local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  GameDisplayInfo aGStack_38 [56];
  
  GameDisplay::GetGameDisplayInfo(aGStack_38);
  GameDisplay::GetPreferences(aGStack_38,(GameDisplayInfo *)0x0);
  iVar3 = CreateGameDisplayPreferencesDialog
                    (aGStack_38,local_50,(_func___bool8_ulong_int_int_int_long *)&LAB_0002e400);
  if (iVar3 == 0) {
    local_48 = 0x77696e6400000016;
    local_40 = 0x636d647300000001;
    uVar1 = FUN_0002e624();
    uVar2 = _GetWindowEventTarget(local_50[0]);
    _InstallEventHandler(uVar2,uVar1,2,&local_48,local_50[0],0);
    iVar3 = RunGameDisplayPreferencesDialog(aGStack_38,local_50[0]);
    if (iVar3 == 0) {
      GameDisplay::SetPreferences(aGStack_38);
      return 1;
    }
  }
  return 0;
}


