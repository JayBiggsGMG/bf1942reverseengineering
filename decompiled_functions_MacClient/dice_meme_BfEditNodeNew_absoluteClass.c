/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeNew::absoluteClass
 * Entry: 005f2974
 * Naming: semantic
 */


/* dice::meme::BfEditNodeNew::absoluteClass() */

undefined4 * dice::meme::BfEditNodeNew::absoluteClass(void)

{
  if (DAT_00a92918 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a928f8,"dice::meme::BfEditNodeNew");
    DAT_00a928f8 = &PTR__ClassTemplate_00971c30;
    ___register_global_object
              (&DAT_00a928f8,
               ClassTemplate<dice::meme::BfEditNodeNew,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92908);
    DAT_00a92918 = '\x01';
  }
  return &DAT_00a928f8;
}


