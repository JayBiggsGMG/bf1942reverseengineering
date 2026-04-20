// Original: getGeometry
// Cleaned: getGeometry
// Address: 0x0837E150


/* dice::ref2::geom::getGeometry() */

void dice::ref2::geom::getGeometry(void)

{
  queryActiveObjectGeometry<dice::ref2::geom::IGeometry,&dice::ref2::geom::IID_IGeometry>();
  return;
}

