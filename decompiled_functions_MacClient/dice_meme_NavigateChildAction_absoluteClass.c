/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateChildAction::absoluteClass
 * Entry: 00509018
 * Naming: semantic
 */


/* dice::meme::NavigateChildAction::absoluteClass() */

undefined4 * dice::meme::NavigateChildAction::absoluteClass(void)

{
  if (DAT_00a79368 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79348,"dice::meme::NavigateChildAction");
    DAT_00a79348 = &PTR__ClassTemplate_0096fda4;
    ___register_global_object
              (&DAT_00a79348,
               ClassTemplate<dice::meme::NavigateChildAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79358);
    DAT_00a79368 = '\x01';
  }
  return &DAT_00a79348;
}


