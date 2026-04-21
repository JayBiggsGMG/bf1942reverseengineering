/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::absoluteClass
 * Entry: 0050ecd0
 * Naming: semantic
 */


/* dice::meme::IntData::absoluteClass() */

undefined4 * dice::meme::IntData::absoluteClass(void)

{
  if (DAT_00a79938 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79918,"dice::meme::IntData");
    DAT_00a79918 = &PTR__ClassTemplate_009702f8;
    ___register_global_object
              (&DAT_00a79918,ClassTemplate<dice::meme::IntData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79928);
    DAT_00a79938 = '\x01';
  }
  return &DAT_00a79918;
}


