// Original: isJustSpawned
// Cleaned: isJustSpawned
// Address: 0x085337C0


/* dice::bf::ai::BotMain::isJustSpawned() */

undefined4 __thiscall dice::bf::ai::BotMain::isJustSpawned(BotMain *this)

{
  char cVar1;
  
  cVar1 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xa0));
  if (cVar1 == '\0') {
    this[0x1d6] = (BotMain)0x1;
  }
  else {
    if (this[0x1d6] == (BotMain)0x0) {
      return 0;
    }
    this[0x1d6] = (BotMain)0x0;
  }
  return 1;
}

