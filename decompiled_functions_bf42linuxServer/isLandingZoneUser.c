// Original: isLandingZoneUser
// Cleaned: isLandingZoneUser
// Address: 0x08647320


/* dice::bf::ai::AIStrategicArea::isLandingZoneUser(int) */

uint __thiscall dice::bf::ai::AIStrategicArea::isLandingZoneUser(AIStrategicArea *this,int param_1)

{
  return *(int *)(this + 0x150) >> ((byte)param_1 & 0x1f) & 1;
}

