/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateChildAndRunAction::absoluteClass
 * Entry: 005092e4
 * Naming: semantic
 */


/* dice::meme::NavigateChildAndRunAction::absoluteClass() */

undefined4 * dice::meme::NavigateChildAndRunAction::absoluteClass(void)

{
  if (DAT_00a792d8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a792b8,"dice::meme::NavigateChildAndRunAction");
    DAT_00a792b8 = &PTR__ClassTemplate_0096fd20;
    ___register_global_object
              (&DAT_00a792b8,
               ClassTemplate<dice::meme::NavigateChildAndRunAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a792c8);
    DAT_00a792d8 = '\x01';
  }
  return &DAT_00a792b8;
}


