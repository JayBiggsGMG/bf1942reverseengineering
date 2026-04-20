/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateLastSiblingAction::absoluteClass
 * Entry: 00509634
 * Naming: semantic
 */


/* dice::meme::NavigateLastSiblingAction::absoluteClass() */

undefined4 * dice::meme::NavigateLastSiblingAction::absoluteClass(void)

{
  if (DAT_00a79248 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a79228,"dice::meme::NavigateLastSiblingAction");
    DAT_00a79228 = &PTR__ClassTemplate_0096fc9c;
    ___register_global_object
              (&DAT_00a79228,
               ClassTemplate<dice::meme::NavigateLastSiblingAction,dice::meme::NavigateAction>::
               ~ClassTemplate,&DAT_00a79238);
    DAT_00a79248 = '\x01';
  }
  return &DAT_00a79228;
}


