/*
 * Program: Battlefield 1942
 * Function: FUN_00201b44
 * Entry: 00201b44
 * Naming: address-based
 */


undefined8 FUN_00201b44(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::moveCameraToActiveObject();
  }
  return 0;
}


