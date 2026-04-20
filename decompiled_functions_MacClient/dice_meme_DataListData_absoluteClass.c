/*
 * Program: Battlefield 1942
 * Function: dice::meme::DataListData::absoluteClass
 * Entry: 0050d350
 * Naming: semantic
 */


/* dice::meme::DataListData::absoluteClass() */

undefined4 * dice::meme::DataListData::absoluteClass(void)

{
  if (DAT_00a79878 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79858,"dice::meme::DataListData");
    DAT_00a79858 = &PTR__ClassTemplate_00970248;
    ___register_global_object
              (&DAT_00a79858,
               ClassTemplate<dice::meme::DataListData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79868);
    DAT_00a79878 = '\x01';
  }
  return &DAT_00a79858;
}


