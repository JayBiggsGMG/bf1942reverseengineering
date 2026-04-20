/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateRunAction::absoluteClass
 * Entry: 00509100
 * Naming: semantic
 */


/* dice::meme::NavigateRunAction::absoluteClass() */

undefined4 * dice::meme::NavigateRunAction::absoluteClass(void)

{
  if (DAT_00a79338 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79318,"dice::meme::NavigateRunAction");
    DAT_00a79318 = &PTR__ClassTemplate_0096fd78;
    ___register_global_object
              (&DAT_00a79318,
               ClassTemplate<dice::meme::NavigateRunAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79328);
    DAT_00a79338 = '\x01';
  }
  return &DAT_00a79318;
}


