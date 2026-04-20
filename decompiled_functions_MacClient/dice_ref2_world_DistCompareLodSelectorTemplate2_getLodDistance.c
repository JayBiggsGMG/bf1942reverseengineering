/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate2::getLodDistance
 * Entry: 0007c894
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate2::getLodDistance(unsigned int) const */

double __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::getLodDistance
          (DistCompareLodSelectorTemplate2 *this,uint param_1)

{
  return (double)*(float *)(*(int *)(this + 0x18) + param_1 * 4);
}


