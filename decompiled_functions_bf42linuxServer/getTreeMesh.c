// Original: getTreeMesh
// Cleaned: getTreeMesh
// Address: 0x08397030


/* dice::ref2::geom::getTreeMesh() */

void dice::ref2::geom::getTreeMesh(void)

{
  queryActiveObjectGeometry<dice::ref2::geom::ITreeMesh,&dice::ref2::geom::IID_ITreeMesh>();
  return;
}

