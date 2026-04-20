/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getScaleable
 * Entry: 00308258
 * Naming: semantic
 */


/* dice::ref2::geom::getScaleable() */

IScaleable * dice::ref2::geom::getScaleable(void)

{
  IScaleable *pIVar1;
  
  pIVar1 = queryActiveObjectGeometry<dice::ref2::geom::IScaleable,dice::ref2::geom::IID_IScaleable>
                     ();
  return pIVar1;
}


