/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setDefaultBehaviour
 * Entry: 007254ac
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setDefaultBehaviour(int, int) */

void __thiscall
dice::bf::ai::AISettings::setDefaultBehaviour(AISettings *this,int param_1,int param_2)

{
  prepareBehaviourPool(this);
  *(int *)(*(int *)(this + 0x3c) + param_1 * 4) = param_2;
  return;
}


