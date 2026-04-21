/*
 * Program: Battlefield 1942
 * Function: FUN_000ba1fc
 * Entry: 000ba1fc
 * Naming: address-based
 */


undefined8 FUN_000ba1fc(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    fVar1 = **(float **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::WheelTrackDB::setMaterialSkidMarkExtraWidth(0x98c5b8,fVar1);
  }
  return 0;
}


