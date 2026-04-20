/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getSpawnTarget
 * Entry: 0070359c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getSpawnTarget(int&, int&) const */

void __thiscall dice::bf::ai::BotMain::getSpawnTarget(BotMain *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = AIPlayer::getSpawnGroup(*(AIPlayer **)(this + 0xb0));
  *param_1 = iVar1;
  iVar1 = AIPlayer::getSpawnKit(*(AIPlayer **)(this + 0xb0));
  *param_2 = iVar1;
  return;
}


