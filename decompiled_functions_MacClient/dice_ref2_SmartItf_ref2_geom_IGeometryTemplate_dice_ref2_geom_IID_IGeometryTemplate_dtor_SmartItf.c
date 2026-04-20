/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>::~SmartItf
 * Entry: 00867e30
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   dice::ref2::geom::IID_IGeometryTemplate>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>::
~SmartItf(SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>
          *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


