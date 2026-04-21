/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IScaleable,dice::ref2::geom::IID_IScaleable>
 * Entry: 00869cf8
 * Naming: semantic
 */


/* dice::ref2::geom::IScaleable*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IScaleable,
   dice::ref2::geom::IID_IScaleable>() */

IScaleable *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::IScaleable,dice::ref2::geom::IID_IScaleable>(void)

{
  int *piVar1;
  IScaleable *pIVar2;
  
  if (world::objectManager == (int *)0x0) {
    pIVar2 = (IScaleable *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*world::objectManager + 0x58))();
    if (piVar1 == (int *)0x0) {
      pIVar2 = (IScaleable *)0x0;
    }
    else {
      pIVar2 = (IScaleable *)(**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0xebc881fa);
    }
  }
  return pIVar2;
}


