/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setSpawnTarget
 * Entry: 007035f4
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setSpawnTarget(int, int) */

void __thiscall dice::bf::ai::BotMain::setSpawnTarget(BotMain *this,int param_1,int param_2)

{
  AIPlayer::setSpawnGroup(*(AIPlayer **)(this + 0xb0),param_1);
  AIPlayer::setSpawnKit(*(AIPlayer **)(this + 0xb0),param_2);
  return;
}


