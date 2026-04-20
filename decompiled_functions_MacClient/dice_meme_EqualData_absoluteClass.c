/*
 * Program: Battlefield 1942
 * Function: dice::meme::EqualData::absoluteClass
 * Entry: 0050f6d0
 * Naming: semantic
 */


/* dice::meme::EqualData::absoluteClass() */

undefined4 * dice::meme::EqualData::absoluteClass(void)

{
  if (DAT_00a79ab8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79a98,"dice::meme::EqualData");
    DAT_00a79a98 = &PTR__ClassTemplate_00970458;
    ___register_global_object
              (&DAT_00a79a98,
               ClassTemplate<dice::meme::EqualData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a79aa8);
    DAT_00a79ab8 = '\x01';
  }
  return &DAT_00a79a98;
}


