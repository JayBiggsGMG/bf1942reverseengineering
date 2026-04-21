/*
 * Program: Battlefield 1942
 * Function: dice::meme::LessEqualData::absoluteClass
 * Entry: 0050f9a0
 * Naming: semantic
 */


/* dice::meme::LessEqualData::absoluteClass() */

undefined4 * dice::meme::LessEqualData::absoluteClass(void)

{
  if (DAT_00a79a58 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79a38,"dice::meme::LessEqualData");
    DAT_00a79a38 = &PTR__ClassTemplate_00970400;
    ___register_global_object
              (&DAT_00a79a38,
               ClassTemplate<dice::meme::LessEqualData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a79a48);
    DAT_00a79a58 = '\x01';
  }
  return &DAT_00a79a38;
}


