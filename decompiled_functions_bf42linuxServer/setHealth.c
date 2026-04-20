// Original: setHealth
// Cleaned: setHealth
// Address: 0x0832C760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SupplyDepotTemplate::setHealth(int, float, float) */

void __thiscall
dice::ref2::world::SupplyDepotTemplate::setHealth
          (SupplyDepotTemplate *this,int param_1,float param_2,float param_3)

{
  *(float *)(this + 0x18c) = param_2;
  *(float *)(this + 400) = _DAT_0866ebd4 / param_2;
  *(float *)(this + 0x19c) = param_3;
  *(float *)(this + 0x194) = (float)param_1;
  *(float *)(this + 0x198) = (float)param_1;
  return;
}

