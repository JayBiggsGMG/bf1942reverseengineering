/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExclusiveOrData::absoluteClass
 * Entry: 0050ff58
 * Naming: semantic
 */


/* dice::meme::ExclusiveOrData::absoluteClass() */

undefined4 * dice::meme::ExclusiveOrData::absoluteClass(void)

{
  if (DAT_00a79998 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79978,"dice::meme::ExclusiveOrData");
    DAT_00a79978 = &PTR__ClassTemplate_00970350;
    ___register_global_object
              (&DAT_00a79978,
               ClassTemplate<dice::meme::ExclusiveOrData,dice::meme::LogicalData>::~ClassTemplate,
               &DAT_00a79988);
    DAT_00a79998 = '\x01';
  }
  return &DAT_00a79978;
}


