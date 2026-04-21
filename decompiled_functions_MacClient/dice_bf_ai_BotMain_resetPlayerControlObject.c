/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::resetPlayerControlObject
 * Entry: 00705d08
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::resetPlayerControlObject() */

void __thiscall dice::bf::ai::BotMain::resetPlayerControlObject(BotMain *this)

{
  *(undefined4 *)(this + 0x234) = 0xffffffff;
  *(float *)(this + 0x238) = -1000.0;
  return;
}


