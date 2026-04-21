/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigatePreviousSiblingAction::absoluteClass
 * Entry: 00508e48
 * Naming: semantic
 */


/* dice::meme::NavigatePreviousSiblingAction::absoluteClass() */

undefined4 * dice::meme::NavigatePreviousSiblingAction::absoluteClass(void)

{
  if (DAT_00a793c8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a793a8,"dice::meme::NavigatePreviousSiblingAction");
    DAT_00a793a8 = &PTR__ClassTemplate_0096fdfc;
    ___register_global_object
              (&DAT_00a793a8,
               ClassTemplate<dice::meme::NavigatePreviousSiblingAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a793b8);
    DAT_00a793c8 = '\x01';
  }
  return &DAT_00a793a8;
}


