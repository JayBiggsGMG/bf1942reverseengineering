// Original: getCompletion
// Cleaned: getCompletion
// Address: 0x0832D650


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::TimerObjective::getCompletion() const */

void __thiscall dice::ref2::world::TimerObjective::getCompletion(TimerObjective *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x11c) /
          ((float)*(int *)(bf::setup + 0x34c) * *(float *)(*(int *)(this + 0x4c) + 0x144) *
          _DAT_08674ba4);
  *(float *)(this + 0x104) = fVar1;
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(this + 0x104) = fVar1;
  return;
}

