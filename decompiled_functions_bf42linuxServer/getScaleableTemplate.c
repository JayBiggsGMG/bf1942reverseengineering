// Original: getScaleableTemplate
// Cleaned: getScaleableTemplate
// Address: 0x083970A0


/* dice::ref2::geom::getScaleableTemplate() */

void dice::ref2::geom::getScaleableTemplate(void)

{
  queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,&dice::ref2::geom::IID_IScaleable>();
  return;
}

