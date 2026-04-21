// Original: hasObjectTypeFlag
// Cleaned: hasObjectTypeFlag
// Address: 0x086458E0


/* dice::bf::ai::AIStrategicArea::hasObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
   const */

uint __thiscall dice::bf::ai::AIStrategicArea::hasObjectTypeFlag(AIStrategicArea *this,byte param_2)

{
  return *(int *)(this + 0x134) >> (param_2 & 0x1f) & 1;
}

