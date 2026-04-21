/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLeftOutlineStyle::absoluteClass
 * Entry: 00605a9c
 * Naming: semantic
 */


/* dice::meme::BfLeftOutlineStyle::absoluteClass() */

undefined4 * dice::meme::BfLeftOutlineStyle::absoluteClass(void)

{
  if (DAT_00a92e18 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92df8,"dice::meme::BfLeftOutlineStyle");
    DAT_00a92df8 = &PTR__ClassTemplate_009720a8;
    ___register_global_object
              (&DAT_00a92df8,
               ClassTemplate<dice::meme::BfLeftOutlineStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a92e08);
    DAT_00a92e18 = '\x01';
  }
  return &DAT_00a92df8;
}


