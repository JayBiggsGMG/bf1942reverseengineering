/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleData::absoluteClass
 * Entry: 005fcf18
 * Naming: semantic
 */


/* dice::meme::BfLocaleData::absoluteClass() */

undefined4 * dice::meme::BfLocaleData::absoluteClass(void)

{
  if (DAT_00a92b48 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92b28,"dice::meme::BfLocaleData");
    DAT_00a92b28 = &PTR__ClassTemplate_00971e14;
    ___register_global_object
              (&DAT_00a92b28,
               ClassTemplate<dice::meme::BfLocaleData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a92b38);
    DAT_00a92b48 = '\x01';
  }
  return &DAT_00a92b28;
}


