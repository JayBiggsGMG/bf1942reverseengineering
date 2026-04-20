/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::addToLandingZoneUsers
 * Entry: 0061cc00
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::addToLandingZoneUsers(int) */

uint __thiscall
dice::bf::ai::AIStrategicArea::addToLandingZoneUsers(AIStrategicArea *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x160) | 1 << (param_1 & 0x3fU);
  *(uint *)(this + 0x160) = uVar1;
  return uVar1;
}


