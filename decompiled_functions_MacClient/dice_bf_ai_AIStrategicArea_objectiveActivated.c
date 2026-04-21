/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::objectiveActivated
 * Entry: 0061e5dc
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::objectiveActivated(float) */

void __thiscall
dice::bf::ai::AIStrategicArea::objectiveActivated(AIStrategicArea *this,float param_1)

{
  *(float *)(this + 0x1a8) = *(float *)(this + 0x1a8) + param_1;
  return;
}


