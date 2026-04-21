/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getGeometryTemplate
 * Entry: 0033896c
 * Naming: semantic
 */


/* dice::ref2::geom::getGeometryTemplate() */

IGeometryTemplate * dice::ref2::geom::getGeometryTemplate(void)

{
  IGeometryTemplate *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>
                     ();
  return pIVar1;
}


