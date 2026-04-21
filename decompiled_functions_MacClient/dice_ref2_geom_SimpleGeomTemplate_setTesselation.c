/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::setTesselation
 * Entry: 00321858
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::setTesselation(dice::ref2::BaseVector2<unsigned int,
   dice::ref2::VectorTraits2<unsigned int> > const&) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::setTesselation(SimpleGeomTemplate *this,BaseVector2 *param_1)

{
  SimpleGeomTemplate *pSVar1;
  
  *(undefined8 *)(this + 0x54) = *(undefined8 *)param_1;
  for (pSVar1 = *(SimpleGeomTemplate **)(this + 0x1c); pSVar1 != this + 0x18;
      pSVar1 = *(SimpleGeomTemplate **)(pSVar1 + 4)) {
    (**(code **)(**(int **)(pSVar1 + 8) + 0x48))(*(int **)(pSVar1 + 8),param_1);
  }
  return;
}


