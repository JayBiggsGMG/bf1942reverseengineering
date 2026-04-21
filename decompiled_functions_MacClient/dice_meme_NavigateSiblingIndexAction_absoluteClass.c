/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateSiblingIndexAction::absoluteClass
 * Entry: 0050971c
 * Naming: semantic
 */


/* dice::meme::NavigateSiblingIndexAction::absoluteClass() */

undefined4 * dice::meme::NavigateSiblingIndexAction::absoluteClass(void)

{
  if (DAT_00a79218 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a791f8,"dice::meme::NavigateSiblingIndexAction");
    DAT_00a791f8 = &PTR__ClassTemplate_0096fc70;
    ___register_global_object
              (&DAT_00a791f8,
               ClassTemplate<dice::meme::NavigateSiblingIndexAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79208);
    DAT_00a79218 = '\x01';
  }
  return &DAT_00a791f8;
}


