/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::calculateAttackCost
 * Entry: 0061b02c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::calculateAttackCost(int) */

double __thiscall
dice::bf::ai::AIStrategicArea::calculateAttackCost(AIStrategicArea *this,int param_1)

{
  return (double)(*(float *)(*(int *)(this + param_1 * 4 + 8) + 8) *
                  -(*(float *)(this + param_1 * 4 + 0xac) * 0.5 - 1.5) *
                 (*(float *)(this + param_1 * 4 + 0xb4) + 1.0));
}


