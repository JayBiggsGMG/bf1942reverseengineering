/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfRectangle::absoluteClass
 * Entry: 00602878
 * Naming: semantic
 */


/* dice::meme::BfRectangle::absoluteClass() */

undefined4 * dice::meme::BfRectangle::absoluteClass(void)

{
  if (DAT_00a92d88 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92d68,"dice::meme::BfRectangle");
    DAT_00a92d68 = &PTR__ClassTemplate_00972024;
    ___register_global_object
              (&DAT_00a92d68,ClassTemplate<dice::meme::BfRectangle,dice::meme::Node>::~ClassTemplate
               ,&DAT_00a92d78);
    DAT_00a92d88 = '\x01';
  }
  return &DAT_00a92d68;
}


