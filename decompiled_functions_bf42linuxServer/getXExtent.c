// Original: getXExtent
// Cleaned: getXExtent
// Address: 0x08646CC0


/* dice::bf::ai::AIStrategicArea::getXExtent(int) const */

longdouble __thiscall dice::bf::ai::AIStrategicArea::getXExtent(AIStrategicArea *this,int param_1)

{
  return ((longdouble)*(float *)(this + param_1 * 8 + 0x7c) - (longdouble)*(float *)(this + 0x10c))
         + ((longdouble)*(float *)(this + param_1 * 8 + 0x7c) - (longdouble)*(float *)(this + 0x10c)
           );
}

