/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelectorTemplate::getLodDistance
 * Entry: 0007d3f4
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelectorTemplate::getLodDistance(unsigned int) const */

double __thiscall
dice::ref2::world::DistLodSelectorTemplate::getLodDistance
          (DistLodSelectorTemplate *this,uint param_1)

{
  return (double)*(float *)(*(int *)(this + 0x18) + param_1 * 4);
}


