/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::restartServer
 * Entry: 005d6dac
 * Naming: semantic
 */


/* dice::bf::Setup::restartServer() */

void __thiscall dice::bf::Setup::restartServer(Setup *this)

{
  int *piVar1;
  
  setNextLevel(this,(CampaignEntry *)(this + 0x310));
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x290))();
  }
  return;
}


