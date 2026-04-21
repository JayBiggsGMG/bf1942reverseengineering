// Original: getGeometryTemplate
// Cleaned: getGeometryTemplate
// Address: 0x0837E140


/* dice::ref2::geom::getGeometryTemplate() */

void dice::ref2::geom::getGeometryTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
            ();
  return;
}

