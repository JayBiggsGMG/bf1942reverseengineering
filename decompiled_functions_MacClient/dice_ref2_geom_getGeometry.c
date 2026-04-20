/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getGeometry
 * Entry: 0033898c
 * Naming: semantic
 */


/* dice::ref2::geom::getGeometry() */

IGeometry * dice::ref2::geom::getGeometry(void)

{
  IGeometry *pIVar1;
  
  pIVar1 = queryActiveObjectGeometry<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>();
  return pIVar1;
}


