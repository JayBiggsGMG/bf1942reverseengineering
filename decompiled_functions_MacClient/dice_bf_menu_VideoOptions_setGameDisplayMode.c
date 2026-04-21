/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setGameDisplayMode
 * Entry: 004a2050
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setGameDisplayMode(int, int, int, int) */

void __thiscall
dice::bf::menu::VideoOptions::setGameDisplayMode
          (VideoOptions *this,int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  GameDisplayInfo aGStack_60 [8];
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  int local_50;
  GameDisplayInfo aGStack_40 [8];
  short local_38;
  short local_36;
  short local_34;
  int local_30;
  
  GameDisplay::GetDefaults(aGStack_60);
  local_50 = param_4 << 0x10;
  local_58 = (undefined2)param_1;
  local_56 = (undefined2)param_2;
  local_54 = (undefined2)param_3;
  GameDisplay::GetPreferences(aGStack_40,aGStack_60);
  *(int *)(this + 0x40) = (int)local_38;
  *(int *)(this + 0x44) = (int)local_36;
  *(int *)(this + 0x48) = (int)local_34;
  *(int *)(this + 0x4c) = local_30 >> 0x10;
  cVar1 = Setup::getAllowAllRefreshRates(setup);
  if ((cVar1 == '\0') && (local_30 >> 0x10 != 0)) {
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}


