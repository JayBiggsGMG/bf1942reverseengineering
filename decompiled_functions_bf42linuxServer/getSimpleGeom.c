// Original: getSimpleGeom
// Cleaned: getSimpleGeom
// Address: 0x08397050


/* dice::ref2::geom::getSimpleGeom() */

void dice::ref2::geom::getSimpleGeom(void)

{
  queryActiveObjectGeometry<dice::ref2::geom::ISimpleGeom,&dice::ref2::geom::IID_ISimpleGeom>();
  return;
}

