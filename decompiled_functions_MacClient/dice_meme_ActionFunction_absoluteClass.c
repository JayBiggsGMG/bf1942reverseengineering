/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionFunction::absoluteClass
 * Entry: 00515724
 * Naming: semantic
 */


/* dice::meme::ActionFunction::absoluteClass() */

undefined4 * dice::meme::ActionFunction::absoluteClass(void)

{
  if (DAT_00a79fc8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79fa8,"dice::meme::ActionFunction");
    DAT_00a79fa8 = &PTR__ClassTemplate_009708fc;
    ___register_global_object
              (&DAT_00a79fa8,
               ClassTemplate<dice::meme::ActionFunction,dice::meme::Function>::~ClassTemplate,
               &DAT_00a79fb8);
    DAT_00a79fc8 = '\x01';
  }
  return &DAT_00a79fa8;
}


