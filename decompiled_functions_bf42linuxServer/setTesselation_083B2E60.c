// Original: setTesselation
// Cleaned: setTesselation
// Address: 0x083B2E60


/* dice::ref2::geom::SimpleGeom::setTesselation(dice::ref2::BaseVector2<unsigned int,
   dice::ref2::VectorTraits2<unsigned int> > const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setTesselation(SimpleGeom *this,BaseVector2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x84) = uVar1;
  buildSphere(this);
  return;
}

