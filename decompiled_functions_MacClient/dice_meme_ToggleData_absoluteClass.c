/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleData::absoluteClass
 * Entry: 00511e68
 * Naming: semantic
 */


/* dice::meme::ToggleData::absoluteClass() */

undefined4 * dice::meme::ToggleData::absoluteClass(void)

{
  if (DAT_00a79cf8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79cd8,"dice::meme::ToggleData");
    DAT_00a79cd8 = &PTR__ClassTemplate_00970668;
    ___register_global_object
              (&DAT_00a79cd8,ClassTemplate<dice::meme::ToggleData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79ce8);
    DAT_00a79cf8 = '\x01';
  }
  return &DAT_00a79cd8;
}


