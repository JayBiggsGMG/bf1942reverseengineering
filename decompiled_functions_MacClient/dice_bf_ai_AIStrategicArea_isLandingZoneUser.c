/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::isLandingZoneUser
 * Entry: 0061cc1c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::isLandingZoneUser(int) */

ulonglong __thiscall
dice::bf::ai::AIStrategicArea::isLandingZoneUser(AIStrategicArea *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(*(uint *)(this + 0x160) & 1 << (param_1 & 0x3fU));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


