/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getDX8PrimitiveType
 * Entry: 002357ac
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getDX8PrimitiveType(dice::ref2::rend::BlockPrimitive) const */

undefined8 __thiscall
dice::ref2::rend::PCDX8Renderer::getDX8PrimitiveType(undefined8 param_1,int param_2)

{
  if (param_2 == 4) {
    return 4;
  }
  if (param_2 < 4) {
    if (param_2 == 2) {
      return 2;
    }
    if (1 < param_2) {
      return 3;
    }
    if (0 < param_2) {
      return 1;
    }
  }
  else {
    if (param_2 == 6) {
      return 6;
    }
    if (param_2 < 6) {
      return 5;
    }
  }
  return 1;
}


