/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::absoluteClass
 * Entry: 00601e14
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::absoluteClass() */

undefined4 * dice::meme::BfPlayerInfoStringData::absoluteClass(void)

{
  if (DAT_00a92cf8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92cd8,"dice::meme::BfPlayerInfoStringData");
    DAT_00a92cd8 = &PTR__ClassTemplate_00971fa0;
    ___register_global_object
              (&DAT_00a92cd8,
               ClassTemplate<dice::meme::BfPlayerInfoStringData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a92ce8);
    DAT_00a92cf8 = '\x01';
  }
  return &DAT_00a92cd8;
}


