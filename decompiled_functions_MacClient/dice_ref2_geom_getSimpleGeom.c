/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getSimpleGeom
 * Entry: 003081d8
 * Naming: semantic
 */


/* dice::ref2::geom::getSimpleGeom() */

ISimpleGeom * dice::ref2::geom::getSimpleGeom(void)

{
  ISimpleGeom *pIVar1;
  
  pIVar1 = queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,dice::ref2::geom::IID_ISimpleGeom>
                     ();
  return pIVar1;
}


