// Original: getSimpleGeomTemplate
// Cleaned: getSimpleGeomTemplate
// Address: 0x08397060


/* dice::ref2::geom::getSimpleGeomTemplate() */

void dice::ref2::geom::getSimpleGeomTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,&dice::ref2::geom::IID_ISimpleGeomTemplate>
            ();
  return;
}

