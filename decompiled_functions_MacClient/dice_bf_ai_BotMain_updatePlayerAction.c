/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updatePlayerAction
 * Entry: 006ff564
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updatePlayerAction(__bool8) */

void __thiscall dice::bf::ai::BotMain::updatePlayerAction(BotMain *this,char param_2)

{
  if (param_2 != '\0') {
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x100) != 0) {
      *(float *)(*(int *)(this + 4) + 0x20) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x800000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x5c) = 0.0;
    }
    if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x1000000) != 0) {
      *(float *)(*(int *)(this + 4) + 0x60) = 0.0;
    }
  }
  AIPlayer::addInput(*(AIPlayer **)(this + 0xb0),*(PlayerInput **)(this + 4));
  return;
}


