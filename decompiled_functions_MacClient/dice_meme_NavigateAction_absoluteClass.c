/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateAction::absoluteClass
 * Entry: 00508c24
 * Naming: semantic
 */


/* dice::meme::NavigateAction::absoluteClass() */

undefined4 * dice::meme::NavigateAction::absoluteClass(void)

{
  if (DAT_00a79428 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79408,"dice::meme::NavigateAction");
    DAT_00a79408 = &PTR__ClassTemplate_0096fe54;
    ___register_global_object
              (&DAT_00a79408,
               ClassTemplate<dice::meme::NavigateAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79418);
    DAT_00a79428 = '\x01';
  }
  return &DAT_00a79408;
}


