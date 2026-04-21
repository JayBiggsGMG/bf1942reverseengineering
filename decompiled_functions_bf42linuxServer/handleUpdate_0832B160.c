// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x0832B160


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SupplyDepot::handleUpdate(float, unsigned int) */

void dice::ref2::world::SupplyDepot::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  
  fVar1 = (float)_mWorldTime - *(float *)((int)param_1 + 0x154);
  if (*(float *)(*(int *)((int)param_1 + 0x104) + 0x1e8) < fVar1) {
    update((SupplyDepot *)param_1,fVar1);
    *(float *)((int)param_1 + 0x154) = (float)_mWorldTime;
  }
  return;
}

