// Original: getTreeMeshTemplate
// Cleaned: getTreeMeshTemplate
// Address: 0x08397040


/* dice::ref2::geom::getTreeMeshTemplate() */

void dice::ref2::geom::getTreeMeshTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,&dice::ref2::geom::IID_ITreeMeshTemplate>
            ();
  return;
}

