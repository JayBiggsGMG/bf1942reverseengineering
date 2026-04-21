/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::isDead
 * Entry: 006ff508
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::isDead() */

ulonglong __thiscall dice::bf::ai::BotMain::isDead(BotMain *this)

{
  uint uVar2;
  ulonglong uVar1;
  
  if (this[0x5d] == (BotMain)0x0) {
    uVar2 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xb0));
    uVar1 = (ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


