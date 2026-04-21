/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplate::getBattleStrength
 * Entry: 008eb974
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplate::getBattleStrength(int) const */

undefined4 __thiscall dice::bf::ai::KitTemplate::getBattleStrength(KitTemplate *this,int param_1)

{
  return *(undefined4 *)(*(int *)(this + 4) + param_1 * 4);
}


