/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Quat::Quat
 * Entry: 008840b0
 * Naming: semantic
 */


/* dice::ref2::Quat::Quat() */

void __thiscall dice::ref2::Quat::Quat(Quat *this)

{
  *(float *)(this + 0xc) = 1.0;
  *(float *)this = 0.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  return;
}


