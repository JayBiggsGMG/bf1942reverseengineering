/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getTreeMesh
 * Entry: 00308198
 * Naming: semantic
 */


/* dice::ref2::geom::getTreeMesh() */

ITreeMesh * dice::ref2::geom::getTreeMesh(void)

{
  ITreeMesh *pIVar1;
  
  pIVar1 = queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,dice::ref2::geom::IID_ITreeMesh>();
  return pIVar1;
}


