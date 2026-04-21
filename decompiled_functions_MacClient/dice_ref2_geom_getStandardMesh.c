/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getStandardMesh
 * Entry: 00308218
 * Naming: semantic
 */


/* dice::ref2::geom::getStandardMesh() */

IStandardMesh * dice::ref2::geom::getStandardMesh(void)

{
  IStandardMesh *pIVar1;
  
  pIVar1 = queryActiveObjectGeometry<dice::ref2::geom::IStandardMesh,dice::ref2::geom::IID_IStandardMesh>
                     ();
  return pIVar1;
}


