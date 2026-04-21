/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::buildBox
 * Entry: 003230ec
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::buildBox() */

void dice::ref2::geom::SimpleGeom::buildBox(void)

{
  if (mBoxVertexBlock != (undefined4 *)0x0) {
    (**(code **)*mBoxVertexBlock)();
  }
  return;
}


