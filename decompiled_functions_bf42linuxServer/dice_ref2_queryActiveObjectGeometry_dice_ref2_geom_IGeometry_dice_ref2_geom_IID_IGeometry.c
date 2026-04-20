// Original: queryActiveObjectGeometry<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>
// Cleaned: IID::IGeometry
// Address: 0x0837EEF0


/* dice::ref2::geom::IGeometry*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IGeometry,
   &dice::ref2::geom::IID_IGeometry>() */

IGeometry *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>(void)

{
  IGeometry *pIVar1;
  int *piVar2;
  
  pIVar1 = (IGeometry *)0x0;
  if (world::objectManager != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
    pIVar1 = (IGeometry *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar1 = (IGeometry *)(**(code **)(*piVar2 + 0x28))(piVar2,0x492fe0fe,0x492fe0fe,0);
    }
  }
  return pIVar1;
}

