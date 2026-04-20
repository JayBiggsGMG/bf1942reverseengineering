/*
 * Program: Battlefield 1942
 * Function: dice::meme::LogicalData::absoluteClass
 * Entry: 0050f408
 * Naming: semantic
 */


/* dice::meme::LogicalData::absoluteClass() */

undefined4 * dice::meme::LogicalData::absoluteClass(void)

{
  if (DAT_00a79ae8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79ac8,"dice::meme::LogicalData");
    DAT_00a79ac8 = &PTR__ClassTemplate_00970484;
    ___register_global_object
              (&DAT_00a79ac8,ClassTemplate<dice::meme::LogicalData,dice::meme::Data>::~ClassTemplate
               ,&DAT_00a79ad8);
    DAT_00a79ae8 = '\x01';
  }
  return &DAT_00a79ac8;
}


