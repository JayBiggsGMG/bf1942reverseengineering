/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPPattern::forceInitiated
 * Entry: 008de6c4
 * Naming: semantic
 */


/* dice::bf::ai::BBPPattern::forceInitiated(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPPattern::forceInitiated(BBPPattern *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 1;
  return;
}


