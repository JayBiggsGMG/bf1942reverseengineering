/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::setTesselation
 * Entry: 00322540
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::setTesselation(dice::ref2::BaseVector2<unsigned int,
   dice::ref2::VectorTraits2<unsigned int> > const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setTesselation(SimpleGeom *this,BaseVector2 *param_1)

{
  *(undefined8 *)(this + 0x8c) = *(undefined8 *)param_1;
  buildSphere(this);
  return;
}


