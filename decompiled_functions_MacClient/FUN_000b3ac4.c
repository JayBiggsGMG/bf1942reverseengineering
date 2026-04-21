/*
 * Program: Battlefield 1942
 * Function: FUN_000b3ac4
 * Entry: 000b3ac4
 * Naming: address-based
 */


undefined8 FUN_000b3ac4(int param_1)

{
  undefined4 *puVar1;
  LightTemplate *this;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (LightTemplate *)dice::ref2::world::getActiveTemplate((uint)5.32634e-41);
    dice::ref2::world::LightTemplate::setAmbient(this,(Vec3 *)&local_10);
  }
  return 0;
}


