/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getScaleableTemplate
 * Entry: 00308278
 * Naming: semantic
 */


/* dice::ref2::geom::getScaleableTemplate() */

IScaleable * dice::ref2::geom::getScaleableTemplate(void)

{
  IScaleable *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,dice::ref2::geom::IID_IScaleable>
                     ();
  return pIVar1;
}


