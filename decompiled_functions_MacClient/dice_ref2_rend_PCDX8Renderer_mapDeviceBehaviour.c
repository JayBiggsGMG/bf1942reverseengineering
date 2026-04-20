/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::mapDeviceBehaviour
 * Entry: 00238d34
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::mapDeviceBehaviour(dice::ref2::rend::DeviceBehaviourMode) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Renderer::mapDeviceBehaviour(undefined8 param_1,int param_2)

{
  if (param_2 == 3) {
    return 0x10;
  }
  if (param_2 < 3) {
    if (param_2 == 1) {
      return 0x40;
    }
    if (0 < param_2) {
      return 0x80;
    }
  }
  else if (param_2 < 5) {
    return 0x20;
  }
  return 0xffffffffffffffff;
}


