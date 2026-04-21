// Original: queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,&dice::ref2::geom::IID_IStandardMesh>
// Cleaned: IID::IStandardMesh
// Address: 0x0839BE20


/* dice::ref2::geom::IStandardMesh*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,
   &dice::ref2::geom::IID_IStandardMesh>() */

IStandardMesh *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,&dice::ref2::geom::IID_IStandardMesh>
          (void)

{
  IStandardMesh *pIVar1;
  int *piVar2;
  
  pIVar1 = (IStandardMesh *)0x0;
  if (world::objectManager != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
    pIVar1 = (IStandardMesh *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar1 = (IStandardMesh *)
               (**(code **)(*piVar2 + 0x28))(piVar2,IID_IGeometry,IID_IStandardMesh,0);
    }
  }
  return pIVar1;
}

