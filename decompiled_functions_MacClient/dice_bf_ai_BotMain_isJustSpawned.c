/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::isJustSpawned
 * Entry: 0070363c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::isJustSpawned() */

undefined8 __thiscall dice::bf::ai::BotMain::isJustSpawned(BotMain *this)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xb0));
  if (cVar2 == '\0') {
    this[0x226] = (BotMain)0x1;
    uVar1 = 1;
  }
  else if (this[0x226] == (BotMain)0x0) {
    uVar1 = 0;
  }
  else {
    this[0x226] = (BotMain)0x0;
    uVar1 = 1;
  }
  return uVar1;
}


