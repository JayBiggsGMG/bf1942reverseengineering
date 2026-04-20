// Original: queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,&dice::ref2::geom::IID_ISimpleGeom>
// Cleaned: IID::ISimpleGeom
// Address: 0x0839BD90


/* dice::ref2::geom::ISimpleGeom*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,
   &dice::ref2::geom::IID_ISimpleGeom>() */

ISimpleGeom *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,&dice::ref2::geom::IID_ISimpleGeom>(void)

{
  ISimpleGeom *pIVar1;
  int *piVar2;
  
  pIVar1 = (ISimpleGeom *)0x0;
  if (world::objectManager != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
    pIVar1 = (ISimpleGeom *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar1 = (ISimpleGeom *)(**(code **)(*piVar2 + 0x28))(piVar2,IID_IGeometry,IID_ISimpleGeom,0);
    }
  }
  return pIVar1;
}

