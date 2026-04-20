/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getStandardMeshTemplate
 * Entry: 00308238
 * Naming: semantic
 */


/* dice::ref2::geom::getStandardMeshTemplate() */

IStandardMeshTemplate * dice::ref2::geom::getStandardMeshTemplate(void)

{
  IStandardMeshTemplate *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::IID_IStandardMeshTemplate>
                     ();
  return pIVar1;
}


