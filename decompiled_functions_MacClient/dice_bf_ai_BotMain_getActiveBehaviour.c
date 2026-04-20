/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getActiveBehaviour
 * Entry: 006ff2ec
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getActiveBehaviour() */

undefined4 __thiscall dice::bf::ai::BotMain::getActiveBehaviour(BotMain *this)

{
  return *(undefined4 *)(*(int *)(this + 0x70) + **(int **)(this + 0x4c) * 4);
}


