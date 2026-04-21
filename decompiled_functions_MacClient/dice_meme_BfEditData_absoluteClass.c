/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditData::absoluteClass
 * Entry: 005f25f4
 * Naming: semantic
 */


/* dice::meme::BfEditData::absoluteClass() */

undefined4 * dice::meme::BfEditData::absoluteClass(void)

{
  if (DAT_00a92888 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92868,"dice::meme::BfEditData");
    DAT_00a92868 = &PTR__ClassTemplate_00971bac;
    ___register_global_object
              (&DAT_00a92868,ClassTemplate<dice::meme::BfEditData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a92878);
    DAT_00a92888 = '\x01';
  }
  return &DAT_00a92868;
}


