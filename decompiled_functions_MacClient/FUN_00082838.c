/*
 * Program: Battlefield 1942
 * Function: FUN_00082838
 * Entry: 00082838
 * Naming: address-based
 */


undefined8 FUN_00082838(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::world::lodSelectorTemplateManager + 0x20))();
  }
  return 0;
}


