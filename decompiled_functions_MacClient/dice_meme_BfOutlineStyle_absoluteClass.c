/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOutlineStyle::absoluteClass
 * Entry: 00605654
 * Naming: semantic
 */


/* dice::meme::BfOutlineStyle::absoluteClass() */

undefined4 * dice::meme::BfOutlineStyle::absoluteClass(void)

{
  if (DAT_00a92e48 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92e28,"dice::meme::BfOutlineStyle");
    DAT_00a92e28 = &PTR__ClassTemplate_009720d4;
    ___register_global_object
              (&DAT_00a92e28,
               ClassTemplate<dice::meme::BfOutlineStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a92e38);
    DAT_00a92e48 = '\x01';
  }
  return &DAT_00a92e28;
}


