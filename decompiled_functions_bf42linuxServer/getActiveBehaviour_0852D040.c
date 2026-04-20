// Original: getActiveBehaviour
// Cleaned: getActiveBehaviour
// Address: 0x0852D040


/* dice::bf::ai::BotMain::getActiveBehaviour() */

undefined4 __thiscall dice::bf::ai::BotMain::getActiveBehaviour(BotMain *this)

{
  return *(undefined4 *)(*(int *)(this + 0x70) + **(int **)(this + 0x4c) * 4);
}

