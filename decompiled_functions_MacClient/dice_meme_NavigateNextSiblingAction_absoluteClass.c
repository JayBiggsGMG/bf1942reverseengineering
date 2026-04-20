/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateNextSiblingAction::absoluteClass
 * Entry: 00508d60
 * Naming: semantic
 */


/* dice::meme::NavigateNextSiblingAction::absoluteClass() */

undefined4 * dice::meme::NavigateNextSiblingAction::absoluteClass(void)

{
  if (DAT_00a793f8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a793d8,"dice::meme::NavigateNextSiblingAction");
    DAT_00a793d8 = &PTR__ClassTemplate_0096fe28;
    ___register_global_object
              (&DAT_00a793d8,
               ClassTemplate<dice::meme::NavigateNextSiblingAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a793e8);
    DAT_00a793f8 = '\x01';
  }
  return &DAT_00a793d8;
}


