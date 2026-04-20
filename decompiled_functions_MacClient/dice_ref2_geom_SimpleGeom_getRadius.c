/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::getRadius
 * Entry: 00322348
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::getRadius() */

double __thiscall dice::ref2::geom::SimpleGeom::getRadius(SimpleGeom *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0x14);
  fVar2 = fVar1;
  if (fVar1 < *(float *)(this + 0x1c)) {
    fVar2 = *(float *)(this + 0x1c);
  }
  if (fVar1 < *(float *)(this + 0x18)) {
    fVar1 = *(float *)(this + 0x18);
  }
  if (fVar1 < fVar2) {
    fVar1 = fVar2;
  }
  return (double)(fVar1 * 0.5);
}


