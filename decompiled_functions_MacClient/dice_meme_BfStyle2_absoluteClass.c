/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfStyle2::absoluteClass
 * Entry: 00605260
 * Naming: semantic
 */


/* dice::meme::BfStyle2::absoluteClass() */

undefined4 * dice::meme::BfStyle2::absoluteClass(void)

{
  if (DAT_00a92e78 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92e58,"dice::meme::BfStyle2");
    DAT_00a92e58 = &PTR__ClassTemplate_00972100;
    ___register_global_object
              (&DAT_00a92e58,ClassTemplate<dice::meme::BfStyle2,dice::meme::Style>::~ClassTemplate,
               &DAT_00a92e68);
    DAT_00a92e78 = '\x01';
  }
  return &DAT_00a92e58;
}


