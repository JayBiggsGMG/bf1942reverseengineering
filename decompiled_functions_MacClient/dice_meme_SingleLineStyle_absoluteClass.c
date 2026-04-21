/*
 * Program: Battlefield 1942
 * Function: dice::meme::SingleLineStyle::absoluteClass
 * Entry: 0052536c
 * Naming: semantic
 */


/* dice::meme::SingleLineStyle::absoluteClass() */

undefined4 * dice::meme::SingleLineStyle::absoluteClass(void)

{
  if (DAT_00a7aad8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7aab8,"dice::meme::SingleLineStyle");
    DAT_00a7aab8 = &PTR__ClassTemplate_00971320;
    ___register_global_object
              (&DAT_00a7aab8,
               ClassTemplate<dice::meme::SingleLineStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a7aac8);
    DAT_00a7aad8 = '\x01';
  }
  return &DAT_00a7aab8;
}


