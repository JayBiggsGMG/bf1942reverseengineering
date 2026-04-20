/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateParentAction::absoluteClass
 * Entry: 00508f30
 * Naming: semantic
 */


/* dice::meme::NavigateParentAction::absoluteClass() */

undefined4 * dice::meme::NavigateParentAction::absoluteClass(void)

{
  if (DAT_00a79398 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79378,"dice::meme::NavigateParentAction");
    DAT_00a79378 = &PTR__ClassTemplate_0096fdd0;
    ___register_global_object
              (&DAT_00a79378,
               ClassTemplate<dice::meme::NavigateParentAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79388);
    DAT_00a79398 = '\x01';
  }
  return &DAT_00a79378;
}


