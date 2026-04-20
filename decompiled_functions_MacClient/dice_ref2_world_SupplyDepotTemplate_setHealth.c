/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepotTemplate::setHealth
 * Entry: 00161734
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepotTemplate::setHealth(int, float, float) */

void __thiscall
dice::ref2::world::SupplyDepotTemplate::setHealth
          (SupplyDepotTemplate *this,int param_1,float param_2,float param_3)

{
  float fVar1;
  
  *(float *)(this + 0x1cc) = param_2;
  fVar1 = (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0);
  *(float *)(this + 0x1d0) = 1.0 / param_2;
  *(float *)(this + 0x1d4) = fVar1;
  *(float *)(this + 0x1d8) = fVar1;
  *(float *)(this + 0x1dc) = param_3;
  return;
}


