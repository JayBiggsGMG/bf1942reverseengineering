/*
 * Program: Battlefield 1942
 * Function: FUN_001828d0
 * Entry: 001828d0
 * Naming: address-based
 */


undefined8 FUN_001828d0(int param_1)

{
  BundleTemplate *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (BundleTemplate *)dice::ref2::world::getActiveTemplate((uint)5.32507e-41);
    dice::ref2::world::BundleTemplate::clearTemplateList(this);
  }
  return 0;
}


