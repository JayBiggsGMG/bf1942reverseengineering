// Original: getYExtent
// Cleaned: getYExtent
// Address: 0x08646CE0


/* dice::bf::ai::AIStrategicArea::getYExtent(int) const */

longdouble __thiscall dice::bf::ai::AIStrategicArea::getYExtent(AIStrategicArea *this,int param_1)

{
  return ((longdouble)*(float *)(this + param_1 * 8 + 0x80) - (longdouble)*(float *)(this + 0x110))
         + ((longdouble)*(float *)(this + param_1 * 8 + 0x80) - (longdouble)*(float *)(this + 0x110)
           );
}

