/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::absoluteClass
 * Entry: 005f111c
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::absoluteClass() */

undefined4 * dice::meme::BfEditNodeInt::absoluteClass(void)

{
  if (DAT_00a928b8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92898,"dice::meme::BfEditNodeInt");
    DAT_00a92898 = &PTR__ClassTemplate_00971bd8;
    ___register_global_object
              (&DAT_00a92898,
               ClassTemplate<dice::meme::BfEditNodeInt,dice::meme::BfEditNode>::~ClassTemplate,
               &DAT_00a928a8);
    DAT_00a928b8 = '\x01';
  }
  return &DAT_00a92898;
}


