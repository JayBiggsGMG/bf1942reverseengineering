/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateParentAndRunAction::absoluteClass
 * Entry: 00509418
 * Naming: semantic
 */


/* dice::meme::NavigateParentAndRunAction::absoluteClass() */

undefined4 * dice::meme::NavigateParentAndRunAction::absoluteClass(void)

{
  if (DAT_00a792a8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a79288,"dice::meme::NavigateParentAndRunAction");
    DAT_00a79288 = &PTR__ClassTemplate_0096fcf4;
    ___register_global_object
              (&DAT_00a79288,
               ClassTemplate<dice::meme::NavigateParentAndRunAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79298);
    DAT_00a792a8 = '\x01';
  }
  return &DAT_00a79288;
}


