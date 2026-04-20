/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSinusAction::absoluteClass
 * Entry: 0050bc00
 * Naming: semantic
 */


/* dice::meme::SetVariableSinusAction::absoluteClass() */

undefined4 * dice::meme::SetVariableSinusAction::absoluteClass(void)

{
  if (DAT_00a795a8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79588,"dice::meme::SetVariableSinusAction");
    DAT_00a79588 = &PTR__ClassTemplate_0096ffb4;
    ___register_global_object
              (&DAT_00a79588,
               ClassTemplate<dice::meme::SetVariableSinusAction,dice::meme::SetVariableSineAction>::
               ~ClassTemplate,&DAT_00a79598);
    DAT_00a795a8 = '\x01';
  }
  return &DAT_00a79588;
}


