/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleData::absoluteClass
 * Entry: 005fe5fc
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleData::absoluteClass() */

undefined4 * dice::meme::BfOccupiedVehicleData::absoluteClass(void)

{
  if (DAT_00a92ba8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92b88,"dice::meme::BfOccupiedVehicleData");
    DAT_00a92b88 = &PTR__ClassTemplate_00971e6c;
    ___register_global_object
              (&DAT_00a92b88,
               ClassTemplate<dice::meme::BfOccupiedVehicleData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a92b98);
    DAT_00a92ba8 = '\x01';
  }
  return &DAT_00a92b88;
}


