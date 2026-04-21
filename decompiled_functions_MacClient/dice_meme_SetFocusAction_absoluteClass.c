/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetFocusAction::absoluteClass
 * Entry: 00509a30
 * Naming: semantic
 */


/* dice::meme::SetFocusAction::absoluteClass() */

undefined4 * dice::meme::SetFocusAction::absoluteClass(void)

{
  if (DAT_00a79488 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79468,"dice::meme::SetFocusAction");
    DAT_00a79468 = &PTR__ClassTemplate_0096feac;
    ___register_global_object
              (&DAT_00a79468,
               ClassTemplate<dice::meme::SetFocusAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79478);
    DAT_00a79488 = '\x01';
  }
  return &DAT_00a79468;
}


