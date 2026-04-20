/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::objectiveDeactivated
 * Entry: 0061e5ec
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::objectiveDeactivated(float) */

void __thiscall
dice::bf::ai::AIStrategicArea::objectiveDeactivated(AIStrategicArea *this,float param_1)

{
  *(float *)(this + 0x1a8) = *(float *)(this + 0x1a8) - param_1;
  return;
}


