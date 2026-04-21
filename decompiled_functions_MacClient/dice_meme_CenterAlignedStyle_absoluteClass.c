/*
 * Program: Battlefield 1942
 * Function: dice::meme::CenterAlignedStyle::absoluteClass
 * Entry: 00522d6c
 * Naming: semantic
 */


/* dice::meme::CenterAlignedStyle::absoluteClass() */

undefined4 * dice::meme::CenterAlignedStyle::absoluteClass(void)

{
  if (DAT_00a7a988 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a968,"dice::meme::CenterAlignedStyle");
    DAT_00a7a968 = &PTR__ClassTemplate_009711ec;
    ___register_global_object
              (&DAT_00a7a968,
               ClassTemplate<dice::meme::CenterAlignedStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a7a978);
    DAT_00a7a988 = '\x01';
  }
  return &DAT_00a7a968;
}


