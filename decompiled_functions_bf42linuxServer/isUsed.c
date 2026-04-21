// Original: isUsed
// Cleaned: isUsed
// Address: 0x08487EA0


/* dice::bf::ai::StrategicMap::StrategicCell::isUsed(int) const */

bool __thiscall dice::bf::ai::StrategicMap::StrategicCell::isUsed(StrategicCell *this,int param_1)

{
  return (0x10 << ((byte)param_1 & 0x1f) & (uint)(byte)this[0xc]) != 0;
}

