/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerXData::absoluteClass
 * Entry: 00510cac
 * Naming: semantic
 */


/* dice::meme::PointerXData::absoluteClass() */

undefined4 * dice::meme::PointerXData::absoluteClass(void)

{
  if (DAT_00a79c38 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79c18,"dice::meme::PointerXData");
    DAT_00a79c18 = &PTR__ClassTemplate_009705b8;
    ___register_global_object
              (&DAT_00a79c18,
               ClassTemplate<dice::meme::PointerXData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79c28);
    DAT_00a79c38 = '\x01';
  }
  return &DAT_00a79c18;
}


