/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::getXExtent
 * Entry: 0061c798
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::getXExtent(int) const */

double __thiscall dice::bf::ai::AIStrategicArea::getXExtent(AIStrategicArea *this,int param_1)

{
  return (double)((*(float *)(this + (param_1 + -1) * 8 + 0x84) - *(float *)(this + 0x114)) * 2.0);
}


