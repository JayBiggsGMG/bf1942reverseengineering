/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPICover::~IPICover
 * Entry: 00669f10
 * Naming: semantic
 */


/* dice::bf::ai::IPICover::~IPICover() */

void __thiscall dice::bf::ai::IPICover::~IPICover(IPICover *this)

{
  PlanePolygon *this_00;
  
  *(undefined ***)this = &PTR__IPICover_00943190;
  this_00 = *(PlanePolygon **)(this + 8);
  if (this_00 != (PlanePolygon *)0x0) {
    ref2::PlanePolygon::~PlanePolygon(this_00);
    operator_delete(this_00);
  }
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  return;
}


