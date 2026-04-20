/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableArrayAction::absoluteClass
 * Entry: 0050bd70
 * Naming: semantic
 */


/* dice::meme::SetVariableArrayAction::absoluteClass() */

undefined4 * dice::meme::SetVariableArrayAction::absoluteClass(void)

{
  if (DAT_00a79578 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79558,"dice::meme::SetVariableArrayAction");
    DAT_00a79558 = &PTR__ClassTemplate_0096ff88;
    ___register_global_object
              (&DAT_00a79558,
               ClassTemplate<dice::meme::SetVariableArrayAction,dice::meme::SetVariableAction>::
               ~ClassTemplate,&DAT_00a79568);
    DAT_00a79578 = '\x01';
  }
  return &DAT_00a79558;
}


