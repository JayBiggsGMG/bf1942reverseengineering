// Original: getAnimatedMeshTemplate
// Cleaned: getAnimatedMeshTemplate
// Address: 0x08397020


/* dice::ref2::geom::getAnimatedMeshTemplate() */

void dice::ref2::geom::getAnimatedMeshTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,&dice::ref2::geom::IID_IAnimatedMeshTemplate>
            ();
  return;
}

