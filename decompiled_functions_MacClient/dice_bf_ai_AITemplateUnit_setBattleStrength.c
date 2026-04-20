/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::setBattleStrength
 * Entry: 008eb508
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::setBattleStrength(int, int) */

void __thiscall
dice::bf::ai::AITemplateUnit::setBattleStrength(AITemplateUnit *this,int param_1,int param_2)

{
  *(int *)(*(int *)(this + 8) + param_1 * 4) = param_2;
  return;
}


