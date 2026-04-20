/*
 * Program: Battlefield 1942
 * Function: dice::meme::RightAlignedStyle::absoluteClass
 * Entry: 0052319c
 * Naming: semantic
 */


/* dice::meme::RightAlignedStyle::absoluteClass() */

undefined4 * dice::meme::RightAlignedStyle::absoluteClass(void)

{
  if (DAT_00a7a9b8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a998,"dice::meme::RightAlignedStyle");
    DAT_00a7a998 = &PTR__ClassTemplate_00971218;
    ___register_global_object
              (&DAT_00a7a998,
               ClassTemplate<dice::meme::RightAlignedStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a7a9a8);
    DAT_00a7a9b8 = '\x01';
  }
  return &DAT_00a7a998;
}


