/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorData::absoluteClass
 * Entry: 005eda94
 * Naming: semantic
 */


/* dice::meme::BfColorData::absoluteClass() */

undefined4 * dice::meme::BfColorData::absoluteClass(void)

{
  if (DAT_00a92768 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92748,"dice::meme::BfColorData");
    DAT_00a92748 = &PTR__ClassTemplate_00971aa4;
    ___register_global_object
              (&DAT_00a92748,ClassTemplate<dice::meme::BfColorData,dice::meme::Data>::~ClassTemplate
               ,&DAT_00a92758);
    DAT_00a92768 = '\x01';
  }
  return &DAT_00a92748;
}


