// Original: buildBox
// Cleaned: buildBox
// Address: 0x083B3810


/* dice::ref2::geom::SimpleGeom::buildBox() */

void dice::ref2::geom::SimpleGeom::buildBox(void)

{
  if (mBoxVertexBlock != (undefined4 *)0x0) {
    (**(code **)*mBoxVertexBlock)(mBoxVertexBlock);
  }
  return;
}

