/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>
 * Entry: 00879170
 * Naming: semantic
 */


/* dice::ref2::geom::IGeometry*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IGeometry,
   dice::ref2::geom::IID_IGeometry>() */

IGeometry *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>(void)

{
  int *piVar1;
  IGeometry *pIVar2;
  
  if (world::objectManager == (int *)0x0) {
    pIVar2 = (IGeometry *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*world::objectManager + 0x58))();
    if (piVar1 == (int *)0x0) {
      pIVar2 = (IGeometry *)0x0;
    }
    else {
      pIVar2 = (IGeometry *)(**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0x492fe0fe);
    }
  }
  return pIVar2;
}


