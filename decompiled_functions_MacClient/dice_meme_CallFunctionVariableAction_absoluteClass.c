/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionVariableAction::absoluteClass
 * Entry: 00508794
 * Naming: semantic
 */


/* dice::meme::CallFunctionVariableAction::absoluteClass() */

undefined4 * dice::meme::CallFunctionVariableAction::absoluteClass(void)

{
  if (DAT_00a79188 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a79168,"dice::meme::CallFunctionVariableAction");
    DAT_00a79168 = &PTR__ClassTemplate_0096fbec;
    ___register_global_object
              (&DAT_00a79168,
               ClassTemplate<dice::meme::CallFunctionVariableAction,dice::meme::CallFunctionAction>
               ::~ClassTemplate,&DAT_00a79178);
    DAT_00a79188 = '\x01';
  }
  return &DAT_00a79168;
}


