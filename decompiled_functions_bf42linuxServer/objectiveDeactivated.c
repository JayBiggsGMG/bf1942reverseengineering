// Original: objectiveDeactivated
// Cleaned: objectiveDeactivated
// Address: 0x08648E80


/* dice::bf::ai::AIStrategicArea::objectiveDeactivated(float) */

void __thiscall
dice::bf::ai::AIStrategicArea::objectiveDeactivated(AIStrategicArea *this,float param_1)

{
  *(float *)(this + 0x188) = *(float *)(this + 0x188) - param_1;
  return;
}

