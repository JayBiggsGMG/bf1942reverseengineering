// Original: addExpelledUnit
// Cleaned: addExpelledUnit
// Address: 0x0864BDE0


/* dice::bf::ai::AIStrategicObject::addExpelledUnit(int) */

void __thiscall
dice::bf::ai::AIStrategicObject::addExpelledUnit(AIStrategicObject *this,int param_1)

{
  *(uint *)(this + 0xf4) = 1 << ((byte)param_1 & 0x1f) | *(uint *)(this + 0xf4);
  return;
}

