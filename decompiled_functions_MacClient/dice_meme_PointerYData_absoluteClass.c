/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerYData::absoluteClass
 * Entry: 00511024
 * Naming: semantic
 */


/* dice::meme::PointerYData::absoluteClass() */

undefined4 * dice::meme::PointerYData::absoluteClass(void)

{
  if (DAT_00a79c08 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79be8,"dice::meme::PointerYData");
    DAT_00a79be8 = &PTR__ClassTemplate_0097058c;
    ___register_global_object
              (&DAT_00a79be8,
               ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::~ClassTemplate,
               &DAT_00a79bf8);
    DAT_00a79c08 = '\x01';
  }
  return &DAT_00a79be8;
}


