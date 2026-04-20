/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::setStrategicStrength
 * Entry: 008eb518
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::setStrategicStrength(int, int) */

void __thiscall
dice::bf::ai::AITemplateUnit::setStrategicStrength(AITemplateUnit *this,int param_1,int param_2)

{
  *(int *)(*(int *)(this + 0xc) + param_1 * 4) = param_2;
  return;
}


