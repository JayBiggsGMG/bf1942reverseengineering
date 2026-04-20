/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableAction::absoluteClass
 * Entry: 0050ab6c
 * Naming: semantic
 */


/* dice::meme::SetVariableAction::absoluteClass() */

undefined4 * dice::meme::SetVariableAction::absoluteClass(void)

{
  if (DAT_00a796c8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a796a8,"dice::meme::SetVariableAction");
    DAT_00a796a8 = &PTR__ClassTemplate_009700bc;
    ___register_global_object
              (&DAT_00a796a8,
               ClassTemplate<dice::meme::SetVariableAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a796b8);
    DAT_00a796c8 = '\x01';
  }
  return &DAT_00a796a8;
}


