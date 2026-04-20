// Original: hasObjectTypeFlags
// Cleaned: hasObjectTypeFlags
// Address: 0x08645900


/* dice::bf::ai::AIStrategicArea::hasObjectTypeFlags(int) const */

bool __thiscall dice::bf::ai::AIStrategicArea::hasObjectTypeFlags(AIStrategicArea *this,int param_1)

{
  return param_1 == (*(uint *)(this + 0x134) & param_1);
}

