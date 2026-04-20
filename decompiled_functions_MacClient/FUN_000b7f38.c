/*
 * Program: Battlefield 1942
 * Function: FUN_000b7f38
 * Entry: 000b7f38
 * Naming: address-based
 */


undefined8 FUN_000b7f38(int param_1)

{
  LensFlareTemplate *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (LensFlareTemplate *)dice::ref2::world::getActiveTemplate((uint)5.3262e-41);
    dice::ref2::world::LensFlareTemplate::initLensFlares(this);
  }
  return 0;
}


