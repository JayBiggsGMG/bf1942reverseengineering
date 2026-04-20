// Original: isExpelledUnit
// Cleaned: isExpelledUnit
// Address: 0x0864BE10


/* dice::bf::ai::AIStrategicObject::isExpelledUnit(int) const */

uint __thiscall dice::bf::ai::AIStrategicObject::isExpelledUnit(AIStrategicObject *this,int param_1)

{
  return *(int *)(this + 0xf4) >> ((byte)param_1 & 0x1f) & 1;
}

