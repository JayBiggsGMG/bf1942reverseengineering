/*
 * Program: Battlefield 1942
 * Function: FUN_0033a15c
 * Entry: 0033a15c
 * Naming: address-based
 */


undefined8 FUN_0033a15c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::geom::geometryTemplateManager + 0x20))();
  }
  return 0;
}


