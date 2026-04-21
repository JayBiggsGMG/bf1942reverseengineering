/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjective::evaluate
 * Entry: 001620e0
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjective::evaluate(float) */

uint __thiscall dice::ref2::world::TimerObjective::evaluate(TimerObjective *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x124);
  *(float *)(this + 0x124) = fVar1 + param_1;
  return ((uint)(byte)((*(float *)(*(int *)(this + 0x4c) + 0x18c) *
                        (float)((double)CONCAT44(0x43300000,
                                                 *(uint *)(bf::setup + 0x4a8) ^ 0x80000000) -
                               4503601774854144.0) * 0.01 < fVar1 + param_1) << 2) << 0x1c) >> 0x1e;
}


