/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::getLodComparison
 * Entry: 0007c1ec
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::getLodComparison(unsigned int) const */

double __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::getLodComparison
          (DistCompareLodSelectorTemplate *this,uint param_1)

{
  return (double)*(float *)(*(int *)(this + 0x18) + param_1 * 4);
}


