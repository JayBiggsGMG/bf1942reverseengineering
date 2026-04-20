/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleVariableAction::absoluteClass
 * Entry: 0050b05c
 * Naming: semantic
 */


/* dice::meme::ToggleVariableAction::absoluteClass() */

undefined4 * dice::meme::ToggleVariableAction::absoluteClass(void)

{
  if (DAT_00a79668 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79648,"dice::meme::ToggleVariableAction");
    DAT_00a79648 = &PTR__ClassTemplate_00970064;
    ___register_global_object
              (&DAT_00a79648,
               ClassTemplate<dice::meme::ToggleVariableAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79658);
    DAT_00a79668 = '\x01';
  }
  return &DAT_00a79648;
}


