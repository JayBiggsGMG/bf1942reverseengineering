/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,dice::ref2::geom::IID_IStandardMesh>
 * Entry: 00869d88
 * Naming: semantic
 */


/* dice::ref2::geom::IStandardMesh*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::IID_IStandardMesh>() */

IStandardMesh *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,dice::ref2::geom::IID_IStandardMesh>(void)

{
  int *piVar1;
  IStandardMesh *pIVar2;
  
  if (world::objectManager == (int *)0x0) {
    pIVar2 = (IStandardMesh *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*world::objectManager + 0x58))();
    if (piVar1 == (int *)0x0) {
      pIVar2 = (IStandardMesh *)0x0;
    }
    else {
      pIVar2 = (IStandardMesh *)(**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0x282b76ff);
    }
  }
  return pIVar2;
}


