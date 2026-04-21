/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::absoluteClass
 * Entry: 0050e7a4
 * Naming: semantic
 */


/* dice::meme::FloatRefData::absoluteClass() */

undefined4 * dice::meme::FloatRefData::absoluteClass(void)

{
  if (DAT_00a798a8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79888,"dice::meme::FloatRefData");
    DAT_00a79888 = &PTR__ClassTemplate_00970274;
    ___register_global_object
              (&DAT_00a79888,
               ClassTemplate<dice::meme::FloatRefData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79898);
    DAT_00a798a8 = '\x01';
  }
  return &DAT_00a79888;
}


