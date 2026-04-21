// Original: setSpawnTarget
// Cleaned: setSpawnTarget
// Address: 0x08533780


/* dice::bf::ai::BotMain::setSpawnTarget(int, int) */

void __thiscall dice::bf::ai::BotMain::setSpawnTarget(BotMain *this,int param_1,int param_2)

{
  AIPlayer::setSpawnGroup(*(AIPlayer **)(this + 0xa0),param_1);
  AIPlayer::setSpawnKit(*(AIPlayer **)(this + 0xa0),param_2);
  return;
}

