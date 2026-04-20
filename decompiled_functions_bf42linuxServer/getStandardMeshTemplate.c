// Original: getStandardMeshTemplate
// Cleaned: getStandardMeshTemplate
// Address: 0x08397080


/* dice::ref2::geom::getStandardMeshTemplate() */

void dice::ref2::geom::getStandardMeshTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,&dice::ref2::geom::IID_IStandardMeshTemplate>
            ();
  return;
}

