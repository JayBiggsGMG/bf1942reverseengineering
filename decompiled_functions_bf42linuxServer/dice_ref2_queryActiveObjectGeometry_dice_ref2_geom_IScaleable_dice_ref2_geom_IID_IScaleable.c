// Original: queryActiveObjectGeometry<dice::ref2::geom::IScaleable,&dice::ref2::geom::IID_IScaleable>
// Cleaned: IID::IScaleable
// Address: 0x0839BEB0


/* dice::ref2::geom::IScaleable*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IScaleable,
   &dice::ref2::geom::IID_IScaleable>() */

IScaleable *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::IScaleable,&dice::ref2::geom::IID_IScaleable>(void)

{
  IScaleable *pIVar1;
  int *piVar2;
  
  pIVar1 = (IScaleable *)0x0;
  if (world::objectManager != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
    pIVar1 = (IScaleable *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar1 = (IScaleable *)(**(code **)(*piVar2 + 0x28))(piVar2,IID_IGeometry,IID_IScaleable,0);
    }
  }
  return pIVar1;
}

