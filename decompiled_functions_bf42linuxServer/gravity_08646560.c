// Original: gravity
// Cleaned: gravity
// Address: 0x08646560


/* dice::bf::ai::AIStrategicArea::gravity(float, int) */

longdouble __thiscall
dice::bf::ai::AIStrategicArea::gravity(AIStrategicArea *this,float param_1,int param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)param_1;
  if ((longdouble)1 < lVar1) {
    lVar1 = (longdouble)*(float *)(this + param_2 * 4 + 0x94) / (lVar1 * lVar1);
  }
  else {
    lVar1 = (longdouble)*(float *)(this + param_2 * 4 + 0x94);
  }
  return lVar1;
}

