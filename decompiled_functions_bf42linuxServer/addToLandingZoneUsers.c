// Original: addToLandingZoneUsers
// Cleaned: addToLandingZoneUsers
// Address: 0x08647300


/* dice::bf::ai::AIStrategicArea::addToLandingZoneUsers(int) */

void __thiscall
dice::bf::ai::AIStrategicArea::addToLandingZoneUsers(AIStrategicArea *this,int param_1)

{
  *(uint *)(this + 0x150) = 1 << ((byte)param_1 & 0x1f) | *(uint *)(this + 0x150);
  return;
}

