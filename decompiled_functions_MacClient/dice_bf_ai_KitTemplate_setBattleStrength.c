/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplate::setBattleStrength
 * Entry: 008eb984
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplate::setBattleStrength(int, int) */

int __thiscall
dice::bf::ai::KitTemplate::setBattleStrength(KitTemplate *this,int param_1,int param_2)

{
  *(int *)(*(int *)(this + 4) + param_1 * 4) = param_2;
  return param_2;
}


