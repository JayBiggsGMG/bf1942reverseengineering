/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::absoluteClass
 * Entry: 00511a94
 * Naming: semantic
 */


/* dice::meme::WstringData::absoluteClass() */

undefined4 * dice::meme::WstringData::absoluteClass(void)

{
  if (DAT_00a79c68 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79c48,"dice::meme::WstringData");
    DAT_00a79c48 = &PTR__ClassTemplate_009705e4;
    ___register_global_object
              (&DAT_00a79c48,ClassTemplate<dice::meme::WstringData,dice::meme::Data>::~ClassTemplate
               ,&DAT_00a79c58);
    DAT_00a79c68 = '\x01';
  }
  return &DAT_00a79c48;
}


