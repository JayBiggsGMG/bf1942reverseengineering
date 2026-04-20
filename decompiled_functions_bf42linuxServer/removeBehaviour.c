// Original: removeBehaviour
// Cleaned: removeBehaviour
// Address: 0x0852D010


/* dice::bf::ai::BotMain::removeBehaviour(dice::bf::ai::BotBehaviour*) */

void __thiscall dice::bf::ai::BotMain::removeBehaviour(BotMain *this,BotBehaviour *param_1)

{
  *(undefined4 *)(*(int *)(this + 0x70) + (uint)(byte)param_1[4] * 4) = 0;
  *(undefined4 *)(*(int *)(this + 0x9c) + (uint)(byte)param_1[4] * 4) = 0;
  return;
}

