/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::absoluteClass
 * Entry: 00345554
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::absoluteClass() */

undefined4 * dice::meme::LocaleStringData::absoluteClass(void)

{
  if (DAT_00a58300 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a582e0,"dice::meme::LocaleStringData");
    DAT_00a582e0 = &PTR__ClassTemplate_0096e920;
    ___register_global_object
              (&DAT_00a582e0,
               ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::~ClassTemplate,
               &DAT_00a582f0);
    DAT_00a58300 = '\x01';
  }
  return &DAT_00a582e0;
}


