/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexCountData::absoluteClass
 * Entry: 0050df5c
 * Naming: semantic
 */


/* dice::meme::IndexCountData::absoluteClass() */

undefined4 * dice::meme::IndexCountData::absoluteClass(void)

{
  if (DAT_00a79818 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a797f8,"dice::meme::IndexCountData");
    DAT_00a797f8 = &PTR__ClassTemplate_009701f0;
    ___register_global_object
              (&DAT_00a797f8,
               ClassTemplate<dice::meme::IndexCountData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79808);
    DAT_00a79818 = '\x01';
  }
  return &DAT_00a797f8;
}


