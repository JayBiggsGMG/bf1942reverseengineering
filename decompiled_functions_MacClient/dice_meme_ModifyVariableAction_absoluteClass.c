/*
 * Program: Battlefield 1942
 * Function: dice::meme::ModifyVariableAction::absoluteClass
 * Entry: 0050b2a8
 * Naming: semantic
 */


/* dice::meme::ModifyVariableAction::absoluteClass() */

undefined4 * dice::meme::ModifyVariableAction::absoluteClass(void)

{
  if (DAT_00a79638 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79618,"dice::meme::ModifyVariableAction");
    DAT_00a79618 = &PTR__ClassTemplate_00970038;
    ___register_global_object
              (&DAT_00a79618,
               ClassTemplate<dice::meme::ModifyVariableAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79628);
    DAT_00a79638 = '\x01';
  }
  return &DAT_00a79618;
}


