/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPICover::~IPICover
 * Entry: 00669f8c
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
  if (this != (IPICover *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a95ddc == (IPICover *)0x0) {
        DAT_00a95ddc = this + -4;
        DAT_00a95de0 = DAT_00a95ddc;
      }
      else {
        *(IPICover **)DAT_00a95de0 = this + -4;
        DAT_00a95de0 = *(IPICover **)DAT_00a95de0;
      }
      *(int *)DAT_00a95de0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


