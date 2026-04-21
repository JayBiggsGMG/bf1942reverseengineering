// Original: hasAmmoType
// Cleaned: hasAmmoType
// Address: 0x0832C7A0


/* dice::ref2::world::SupplyDepotTemplate::hasAmmoType(int) */

undefined4 __thiscall
dice::ref2::world::SupplyDepotTemplate::hasAmmoType(SupplyDepotTemplate *this,int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((uint)(*(int *)(this + 0x148) - *(int *)(this + 0x144) >> 2) <= uVar1) {
      return 0;
    }
    if (*(int *)(uVar1 * 4 + *(int *)(this + 0x144)) == param_1) break;
    uVar1 = uVar1 + 1;
  }
  return 1;
}

