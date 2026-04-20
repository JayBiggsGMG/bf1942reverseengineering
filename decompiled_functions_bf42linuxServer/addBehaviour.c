// Original: addBehaviour
// Cleaned: addBehaviour
// Address: 0x0848AFC0


/* dice::bf::ai::AISettings::addBehaviour(int, int, dice::bf::ai::BotBehaviour*) */

void __thiscall
dice::bf::ai::AISettings::addBehaviour
          (AISettings *this,int param_1,int param_2,BotBehaviour *param_3)

{
  prepareBehaviourPool(this);
  *(BotBehaviour **)(*(int *)(*(int *)(this + 0x38) + param_1 * 4) + param_2 * 4) = param_3;
  return;
}

