// Original: isDead
// Cleaned: isDead
// Address: 0x0852D430


/* dice::bf::ai::BotMain::isDead() */

byte __thiscall dice::bf::ai::BotMain::isDead(BotMain *this)

{
  byte bVar1;
  
  if (this[0x5d] == (BotMain)0x0) {
    bVar1 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xa0));
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}

