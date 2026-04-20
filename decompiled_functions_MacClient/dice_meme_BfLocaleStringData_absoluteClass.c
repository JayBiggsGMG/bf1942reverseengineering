/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::absoluteClass
 * Entry: 005fd3e4
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::absoluteClass() */

undefined4 * dice::meme::BfLocaleStringData::absoluteClass(void)

{
  if (DAT_00a92b18 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92af8,"dice::meme::BfLocaleStringData");
    DAT_00a92af8 = &PTR__ClassTemplate_00971de8;
    ___register_global_object
              (&DAT_00a92af8,
               ClassTemplate<dice::meme::BfLocaleStringData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a92b08);
    DAT_00a92b18 = '\x01';
  }
  return &DAT_00a92af8;
}


