/*
 * Program: Battlefield 1942
 * Function: dice::meme::SingleLineSizeStyle::absoluteClass
 * Entry: 00524060
 * Naming: semantic
 */


/* dice::meme::SingleLineSizeStyle::absoluteClass() */

undefined4 * dice::meme::SingleLineSizeStyle::absoluteClass(void)

{
  if (DAT_00a7aa78 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7aa58,"dice::meme::SingleLineSizeStyle");
    DAT_00a7aa58 = &PTR__ClassTemplate_009712c8;
    ___register_global_object
              (&DAT_00a7aa58,
               ClassTemplate<dice::meme::SingleLineSizeStyle,dice::meme::SizeStyle>::~ClassTemplate,
               &DAT_00a7aa68);
    DAT_00a7aa78 = '\x01';
  }
  return &DAT_00a7aa58;
}


