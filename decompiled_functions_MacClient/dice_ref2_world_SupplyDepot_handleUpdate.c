/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::handleUpdate
 * Entry: 001603e8
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::handleUpdate(float, unsigned int) */

void dice::ref2::world::SupplyDepot::handleUpdate(float param_1,uint param_2)

{
  double dVar1;
  
  dVar1 = WorldPref::mWorldTime - (double)*(float *)(param_2 + 0x15c);
  if ((double)*(float *)(*(int *)(param_2 + 0x10c) + 0x228) < dVar1) {
    update((SupplyDepot *)param_2,(float)dVar1);
    *(float *)(param_2 + 0x15c) = (float)WorldPref::mWorldTime;
  }
  return;
}


