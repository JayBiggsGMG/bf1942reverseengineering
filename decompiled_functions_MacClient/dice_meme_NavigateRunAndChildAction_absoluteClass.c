/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateRunAndChildAction::absoluteClass
 * Entry: 005091e8
 * Naming: semantic
 */


/* dice::meme::NavigateRunAndChildAction::absoluteClass() */

undefined4 * dice::meme::NavigateRunAndChildAction::absoluteClass(void)

{
  if (DAT_00a79308 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a792e8,"dice::meme::NavigateRunAndChildAction");
    DAT_00a792e8 = &PTR__ClassTemplate_0096fd4c;
    ___register_global_object
              (&DAT_00a792e8,
               ClassTemplate<dice::meme::NavigateRunAndChildAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a792f8);
    DAT_00a79308 = '\x01';
  }
  return &DAT_00a792e8;
}


