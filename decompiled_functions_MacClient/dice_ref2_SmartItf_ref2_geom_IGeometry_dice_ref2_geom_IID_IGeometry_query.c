/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>::query
 * Entry: 007fffe8
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::geom::IGeometry,
   dice::ref2::geom::IID_IGeometry>::query(unsigned int) */

undefined8
dice::ref2::SmartItf<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>::query
          (uint param_1)

{
  undefined8 uVar1;
  
  if (*(int **)param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)param_1 + 8))();
  }
  return uVar1;
}


