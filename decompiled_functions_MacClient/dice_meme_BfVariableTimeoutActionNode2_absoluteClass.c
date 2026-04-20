/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariableTimeoutActionNode2::absoluteClass
 * Entry: 00607d94
 * Naming: semantic
 */


/* dice::meme::BfVariableTimeoutActionNode2::absoluteClass() */

undefined4 * dice::meme::BfVariableTimeoutActionNode2::absoluteClass(void)

{
  if (DAT_00a92fe8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a92fc8,"dice::meme::BfVariableTimeoutActionNode2");
    DAT_00a92fc8 = &PTR__ClassTemplate_00972234;
    ___register_global_object
              (&DAT_00a92fc8,
               ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>
               ::~ClassTemplate,&DAT_00a92fd8);
    DAT_00a92fe8 = '\x01';
  }
  return &DAT_00a92fc8;
}


