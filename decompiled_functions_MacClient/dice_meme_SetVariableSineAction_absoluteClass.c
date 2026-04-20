/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSineAction::absoluteClass
 * Entry: 0050b868
 * Naming: semantic
 */


/* dice::meme::SetVariableSineAction::absoluteClass() */

undefined4 * dice::meme::SetVariableSineAction::absoluteClass(void)

{
  if (DAT_00a795d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a795b8,"dice::meme::SetVariableSineAction");
    DAT_00a795b8 = &PTR__ClassTemplate_0096ffe0;
    ___register_global_object
              (&DAT_00a795b8,
               ClassTemplate<dice::meme::SetVariableSineAction,dice::meme::SetVariableSoftAction>::
               ~ClassTemplate,&DAT_00a795c8);
    DAT_00a795d8 = '\x01';
  }
  return &DAT_00a795b8;
}


