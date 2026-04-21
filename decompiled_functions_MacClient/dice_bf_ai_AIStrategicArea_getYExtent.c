/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::getYExtent
 * Entry: 0061c7d8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::getYExtent(int) const */

double __thiscall dice::bf::ai::AIStrategicArea::getYExtent(AIStrategicArea *this,int param_1)

{
  return (double)((*(float *)(this + (param_1 + -1) * 8 + 0x88) - *(float *)(this + 0x118)) * 2.0);
}


