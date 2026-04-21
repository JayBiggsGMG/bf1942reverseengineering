/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPPattern::unInit
 * Entry: 008de630
 * Naming: semantic
 */


/* dice::bf::ai::BBPPattern::unInit(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPPattern::unInit(BBPPattern *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar1) = 0;
  return;
}


