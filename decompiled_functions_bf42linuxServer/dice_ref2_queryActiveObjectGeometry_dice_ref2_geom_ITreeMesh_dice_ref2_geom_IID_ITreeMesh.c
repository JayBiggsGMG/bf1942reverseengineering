// Original: queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,&dice::ref2::geom::IID_ITreeMesh>
// Cleaned: IID::ITreeMesh
// Address: 0x0839BD00


/* dice::ref2::geom::ITreeMesh*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,
   &dice::ref2::geom::IID_ITreeMesh>() */

ITreeMesh *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,&dice::ref2::geom::IID_ITreeMesh>(void)

{
  ITreeMesh *pIVar1;
  int *piVar2;
  
  pIVar1 = (ITreeMesh *)0x0;
  if (world::objectManager != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
    pIVar1 = (ITreeMesh *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar1 = (ITreeMesh *)(**(code **)(*piVar2 + 0x28))(piVar2,IID_IGeometry,IID_ITreeMesh,0);
    }
  }
  return pIVar1;
}

