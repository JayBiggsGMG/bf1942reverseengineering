// Original: toggleGamePause
// Cleaned: toggleGamePause
// Address: 0x080CDBD0


/* dice::bf::Setup::toggleGamePause(bool) */

void __thiscall dice::bf::Setup::toggleGamePause(Setup *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*game + 8))(game,IID_IGameServer);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*game + 0x74))(game);
    if (iVar1 != 2) {
      if (this[0x3c0] == (Setup)0x0) {
        this[0x3c0] = (Setup)0x1;
        this[0x3c1] = (Setup)param_1;
      }
      else {
        iVar1 = (**(code **)(*game + 0x74))(game);
        if (iVar1 != 3) {
          this[0x3c0] = (Setup)0x0;
          iVar1 = (**(code **)(*game + 0x74))(game);
          if (iVar1 == 4) {
            iVar1 = *game;
            uVar2 = toggleGamePause(bool)::lastGameStatus;
          }
          else {
            toggleGamePause(bool)::lastGameStatus = (**(code **)(*game + 0x74))(game);
            iVar1 = *game;
            uVar2 = 4;
          }
          (**(code **)(iVar1 + 0x78))(game,uVar2);
        }
      }
    }
  }
  return;
}

