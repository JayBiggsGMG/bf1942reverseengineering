/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPPattern::isInitiated
 * Entry: 008de680
 * Naming: semantic
 */


/* dice::bf::ai::BBPPattern::isInitiated(dice::bf::ai::Bot*) */

undefined1 __thiscall dice::bf::ai::BBPPattern::isInitiated(BBPPattern *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return *(undefined1 *)(*(int *)(this + 4) + iVar1);
}


