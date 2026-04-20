// Original: restartServer
// Cleaned: restartServer
// Address: 0x080C5FC0


/* dice::bf::Setup::restartServer() */

void __thiscall dice::bf::Setup::restartServer(Setup *this)

{
  int *piVar1;
  
  setNextLevel(this,(CampaignEntry *)(this + 0x23c));
  piVar1 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x290))(piVar1);
  }
  return;
}

