/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariableTimeoutActionNode::absoluteClass
 * Entry: 00607b84
 * Naming: semantic
 */


/* dice::meme::BfVariableTimeoutActionNode::absoluteClass() */

undefined4 * dice::meme::BfVariableTimeoutActionNode::absoluteClass(void)

{
  if (DAT_00a93018 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a92ff8,"dice::meme::BfVariableTimeoutActionNode");
    DAT_00a92ff8 = &PTR__ClassTemplate_00972260;
    ___register_global_object
              (&DAT_00a92ff8,
               ClassTemplate<dice::meme::BfVariableTimeoutActionNode,dice::meme::ActionNode>::
               ~ClassTemplate,&DAT_00a93008);
    DAT_00a93018 = '\x01';
  }
  return &DAT_00a92ff8;
}


