/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::absoluteClass
 * Entry: 005316c0
 * Naming: semantic
 */


/* dice::meme::Tree::absoluteClass() */

undefined4 * dice::meme::Tree::absoluteClass(void)

{
  if (DAT_00a7ac88 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ac68,"dice::meme::Tree");
    DAT_00a7ac68 = &PTR__ClassTemplate_00971518;
    ___register_global_object
              (&DAT_00a7ac68,ClassTemplate<dice::meme::Tree,dice::meme::Object>::~ClassTemplate,
               &DAT_00a7ac78);
    DAT_00a7ac88 = '\x01';
  }
  return &DAT_00a7ac68;
}


