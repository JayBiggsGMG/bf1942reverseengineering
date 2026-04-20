/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,dice::ref2::geom::IID_ITreeMesh>
 * Entry: 00869ea8
 * Naming: semantic
 */


/* dice::ref2::geom::ITreeMesh*
   dice::ref2::geom::queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,
   dice::ref2::geom::IID_ITreeMesh>() */

ITreeMesh *
dice::ref2::geom::
queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,dice::ref2::geom::IID_ITreeMesh>(void)

{
  int *piVar1;
  ITreeMesh *pIVar2;
  
  if (world::objectManager == (int *)0x0) {
    pIVar2 = (ITreeMesh *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*world::objectManager + 0x58))();
    if (piVar1 == (int *)0x0) {
      pIVar2 = (ITreeMesh *)0x0;
    }
    else {
      pIVar2 = (ITreeMesh *)(**(code **)(*piVar1 + 0x20))(piVar1,0x492fe0fe,0xa5c048fc);
    }
  }
  return pIVar2;
}


