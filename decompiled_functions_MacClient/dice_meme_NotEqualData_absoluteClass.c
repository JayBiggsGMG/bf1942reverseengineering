/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotEqualData::absoluteClass
 * Entry: 0050f838
 * Naming: semantic
 */


/* dice::meme::NotEqualData::absoluteClass() */

undefined4 * dice::meme::NotEqualData::absoluteClass(void)

{
  if (DAT_00a79a88 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79a68,"dice::meme::NotEqualData");
    DAT_00a79a68 = &PTR__ClassTemplate_0097042c;
    ___register_global_object
              (&DAT_00a79a68,
               ClassTemplate<dice::meme::NotEqualData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a79a78);
    DAT_00a79a88 = '\x01';
  }
  return &DAT_00a79a68;
}


