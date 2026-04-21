/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionAction::absoluteClass
 * Entry: 0050856c
 * Naming: semantic
 */


/* dice::meme::CallFunctionAction::absoluteClass() */

undefined4 * dice::meme::CallFunctionAction::absoluteClass(void)

{
  if (DAT_00a791b8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79198,"dice::meme::CallFunctionAction");
    DAT_00a79198 = &PTR__ClassTemplate_0096fc18;
    ___register_global_object
              (&DAT_00a79198,
               ClassTemplate<dice::meme::CallFunctionAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a791a8);
    DAT_00a791b8 = '\x01';
  }
  return &DAT_00a79198;
}


