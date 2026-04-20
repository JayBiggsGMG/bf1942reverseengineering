// Original: getPositionX
// Cleaned: getPositionX
// Address: 0x085FEB20


/* dice::bf::ai::StrategicMap::StrategicCell::getPositionX(int) const */

byte __thiscall
dice::bf::ai::StrategicMap::StrategicCell::getPositionX(StrategicCell *this,int param_1)

{
  return (byte)this[param_1 * 2 + 4] & 0x3f;
}

