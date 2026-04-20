/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getTreeMeshTemplate
 * Entry: 003081b8
 * Naming: semantic
 */


/* dice::ref2::geom::getTreeMeshTemplate() */

ITreeMeshTemplate * dice::ref2::geom::getTreeMeshTemplate(void)

{
  ITreeMeshTemplate *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,dice::ref2::geom::IID_ITreeMeshTemplate>
                     ();
  return pIVar1;
}


