/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSoftAction::absoluteClass
 * Entry: 0050b57c
 * Naming: semantic
 */


/* dice::meme::SetVariableSoftAction::absoluteClass() */

undefined4 * dice::meme::SetVariableSoftAction::absoluteClass(void)

{
  if (DAT_00a79608 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a795e8,"dice::meme::SetVariableSoftAction");
    DAT_00a795e8 = &PTR__ClassTemplate_0097000c;
    ___register_global_object
              (&DAT_00a795e8,
               ClassTemplate<dice::meme::SetVariableSoftAction,dice::meme::SetVariableAction>::
               ~ClassTemplate,&DAT_00a795f8);
    DAT_00a79608 = '\x01';
  }
  return &DAT_00a795e8;
}


