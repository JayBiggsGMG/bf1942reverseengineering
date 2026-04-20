/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getAnimatedMeshTemplate
 * Entry: 00308178
 * Naming: semantic
 */


/* dice::ref2::geom::getAnimatedMeshTemplate() */

IAnimatedMeshTemplate * dice::ref2::geom::getAnimatedMeshTemplate(void)

{
  IAnimatedMeshTemplate *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,dice::ref2::geom::IID_IAnimatedMeshTemplate>
                     ();
  return pIVar1;
}


