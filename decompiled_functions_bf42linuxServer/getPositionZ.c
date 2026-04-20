// Original: getPositionZ
// Cleaned: getPositionZ
// Address: 0x085FEB40


/* dice::bf::ai::StrategicMap::StrategicCell::getPositionZ(int) const */

byte __thiscall
dice::bf::ai::StrategicMap::StrategicCell::getPositionZ(StrategicCell *this,int param_1)

{
  return (byte)this[param_1 * 2 + 5] & 0x3f;
}

