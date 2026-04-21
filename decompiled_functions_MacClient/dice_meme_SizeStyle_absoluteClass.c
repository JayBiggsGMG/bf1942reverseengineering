/*
 * Program: Battlefield 1942
 * Function: dice::meme::SizeStyle::absoluteClass
 * Entry: 00523ca8
 * Naming: semantic
 */


/* dice::meme::SizeStyle::absoluteClass() */

undefined4 * dice::meme::SizeStyle::absoluteClass(void)

{
  if (DAT_00a7aaa8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7aa88,"dice::meme::SizeStyle");
    DAT_00a7aa88 = &PTR__ClassTemplate_009712f4;
    ___register_global_object
              (&DAT_00a7aa88,ClassTemplate<dice::meme::SizeStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a7aa98);
    DAT_00a7aaa8 = '\x01';
  }
  return &DAT_00a7aa88;
}


