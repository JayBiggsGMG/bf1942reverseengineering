/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjective::getCompletion
 * Entry: 0016203c
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjective::getCompletion() const */

void __thiscall dice::ref2::world::TimerObjective::getCompletion(TimerObjective *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0;
  fVar2 = *(float *)(this + 0x124) /
          (*(float *)(*(int *)(this + 0x4c) + 0x18c) *
           (float)((double)CONCAT44(0x43300000,*(uint *)(bf::setup + 0x4a8) ^ 0x80000000) -
                  4503601774854144.0) * 0.01);
  *(float *)(this + 0x10c) = fVar2;
  if (fVar2 < 1.0) {
    fVar1 = fVar2;
  }
  *(float *)(this + 0x10c) = fVar1;
  return;
}


