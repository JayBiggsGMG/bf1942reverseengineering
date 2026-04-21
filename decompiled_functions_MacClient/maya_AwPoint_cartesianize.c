/*
 * Program: Battlefield 1942
 * Function: maya::AwPoint::cartesianize
 * Entry: 003bc984
 * Naming: semantic
 */


/* maya::AwPoint::cartesianize() */

void __thiscall maya::AwPoint::cartesianize(AwPoint *this)

{
  double dVar1;
  
  if (*(double *)(this + 0x18) != 1.0) {
    dVar1 = 1.0 / *(double *)(this + 0x18);
    *(double *)this = *(double *)this * dVar1;
    *(double *)(this + 8) = *(double *)(this + 8) * dVar1;
    *(double *)(this + 0x10) = *(double *)(this + 0x10) * dVar1;
    *(double *)(this + 0x18) = 1.0;
  }
  return;
}


