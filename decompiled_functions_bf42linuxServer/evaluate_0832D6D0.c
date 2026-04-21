// Original: evaluate
// Cleaned: evaluate
// Address: 0x0832D6D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::TimerObjective::evaluate(float) */

bool __thiscall dice::ref2::world::TimerObjective::evaluate(TimerObjective *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x11c);
  *(float *)(this + 0x11c) = fVar1 + param_1;
  return (float)*(int *)(bf::setup + 0x34c) * *(float *)(*(int *)(this + 0x4c) + 0x144) *
         _DAT_08674ba4 < fVar1 + param_1;
}

