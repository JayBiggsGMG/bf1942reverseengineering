/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::getLodComparison
 * Entry: 0007b1b0
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::getLodComparison(unsigned int) const */

double __thiscall
dice::ref2::world::CompareLodSelectorTemplate::getLodComparison
          (CompareLodSelectorTemplate *this,uint param_1)

{
  return (double)*(float *)(*(int *)(this + 0x18) + param_1 * 4);
}


