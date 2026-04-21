/*
 * Program: Battlefield 1942
 * Function: dice::meme::ConcatenateListData::absoluteClass
 * Entry: 0050e1d8
 * Naming: semantic
 */


/* dice::meme::ConcatenateListData::absoluteClass() */

undefined4 * dice::meme::ConcatenateListData::absoluteClass(void)

{
  if (DAT_00a797e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a797c8,"dice::meme::ConcatenateListData");
    DAT_00a797c8 = &PTR__ClassTemplate_009701c4;
    ___register_global_object
              (&DAT_00a797c8,
               ClassTemplate<dice::meme::ConcatenateListData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a797d8);
    DAT_00a797e8 = '\x01';
  }
  return &DAT_00a797c8;
}


