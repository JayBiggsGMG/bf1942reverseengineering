/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getSimpleGeomTemplate
 * Entry: 003081f8
 * Naming: semantic
 */


/* dice::ref2::geom::getSimpleGeomTemplate() */

ISimpleGeomTemplate * dice::ref2::geom::getSimpleGeomTemplate(void)

{
  ISimpleGeomTemplate *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,dice::ref2::geom::IID_ISimpleGeomTemplate>
                     ();
  return pIVar1;
}


