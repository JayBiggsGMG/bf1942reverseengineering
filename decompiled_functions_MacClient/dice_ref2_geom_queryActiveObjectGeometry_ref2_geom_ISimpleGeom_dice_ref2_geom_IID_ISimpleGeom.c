/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,dice::ref2::geom::IID_ISimpleGeom>
 * Entry: 00869e18
 * Naming: semantic
 */


/* dice::ref2::geom::ISimpleGeom*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,
   dice::ref2::geom::IID_ISimpleGeom>() */

ISimpleGeom *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,dice::ref2::geom::IID_ISimpleGeom>(void)

{
  int *piVar1;
  ISimpleGeom *pIVar2;
  
  if (world::objectManager == (int *)0x0) {
    pIVar2 = (ISimpleGeom *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*world::objectManager + 0x58))();
    if (piVar1 == (int *)0x0) {
      pIVar2 = (ISimpleGeom *)0x0;
    }
    else {
      pIVar2 = (ISimpleGeom *)(**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0x6c543cfd);
    }
  }
  return pIVar2;
}


