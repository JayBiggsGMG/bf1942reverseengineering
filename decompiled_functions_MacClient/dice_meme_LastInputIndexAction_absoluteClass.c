/*
 * Program: Battlefield 1942
 * Function: dice::meme::LastInputIndexAction::absoluteClass
 * Entry: 00508a34
 * Naming: semantic
 */


/* dice::meme::LastInputIndexAction::absoluteClass() */

undefined4 * dice::meme::LastInputIndexAction::absoluteClass(void)

{
  if (DAT_00a791e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a791c8,"dice::meme::LastInputIndexAction");
    DAT_00a791c8 = &PTR__ClassTemplate_0096fc44;
    ___register_global_object
              (&DAT_00a791c8,
               ClassTemplate<dice::meme::LastInputIndexAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a791d8);
    DAT_00a791e8 = '\x01';
  }
  return &DAT_00a791c8;
}


