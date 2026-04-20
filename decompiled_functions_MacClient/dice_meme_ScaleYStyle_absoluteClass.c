/*
 * Program: Battlefield 1942
 * Function: dice::meme::ScaleYStyle::absoluteClass
 * Entry: 00523594
 * Naming: semantic
 */


/* dice::meme::ScaleYStyle::absoluteClass() */

undefined4 * dice::meme::ScaleYStyle::absoluteClass(void)

{
  if (DAT_00a7aa18 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a9f8,"dice::meme::ScaleYStyle");
    DAT_00a7a9f8 = &PTR__ClassTemplate_00971270;
    ___register_global_object
              (&DAT_00a7a9f8,
               ClassTemplate<dice::meme::ScaleYStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a7aa08);
    DAT_00a7aa18 = '\x01';
  }
  return &DAT_00a7a9f8;
}


