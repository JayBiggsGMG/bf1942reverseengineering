/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::build
 * Entry: 00322d98
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::build() */

void __thiscall dice::ref2::geom::SimpleGeom::build(SimpleGeom *this)

{
  buildSphere(this);
  buildBox();
  buildPlane();
  return;
}


