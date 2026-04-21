/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::absoluteClass
 * Entry: 005117d8
 * Naming: semantic
 */


/* dice::meme::StringRefData::absoluteClass() */

undefined4 * dice::meme::StringRefData::absoluteClass(void)

{
  if (DAT_00a79c98 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79c78,"dice::meme::StringRefData");
    DAT_00a79c78 = &PTR__ClassTemplate_00970610;
    ___register_global_object
              (&DAT_00a79c78,
               ClassTemplate<dice::meme::StringRefData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79c88);
    DAT_00a79c98 = '\x01';
  }
  return &DAT_00a79c78;
}


