/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::gravity
 * Entry: 0061c1a4
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::gravity(float, int) */

double dice::bf::ai::AIStrategicArea::gravity(float param_1,int param_2)

{
  float fVar1;
  int in_r5;
  
  if (1.0 < param_1) {
    fVar1 = *(float *)(param_2 + in_r5 * 4 + 0x94) / (param_1 * param_1);
  }
  else {
    fVar1 = *(float *)(param_2 + in_r5 * 4 + 0x94);
  }
  return (double)fVar1;
}


