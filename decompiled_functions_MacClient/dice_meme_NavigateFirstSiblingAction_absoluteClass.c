/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateFirstSiblingAction::absoluteClass
 * Entry: 0050954c
 * Naming: semantic
 */


/* dice::meme::NavigateFirstSiblingAction::absoluteClass() */

undefined4 * dice::meme::NavigateFirstSiblingAction::absoluteClass(void)

{
  if (DAT_00a79278 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a79258,"dice::meme::NavigateFirstSiblingAction");
    DAT_00a79258 = &PTR__ClassTemplate_0096fcc8;
    ___register_global_object
              (&DAT_00a79258,
               ClassTemplate<dice::meme::NavigateFirstSiblingAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79268);
    DAT_00a79278 = '\x01';
  }
  return &DAT_00a79258;
}


