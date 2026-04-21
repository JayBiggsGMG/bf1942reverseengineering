/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableActionNode::absoluteClass
 * Entry: 00516914
 * Naming: semantic
 */


/* dice::meme::CullVariableActionNode::absoluteClass() */

undefined4 * dice::meme::CullVariableActionNode::absoluteClass(void)

{
  if (DAT_00a7a088 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a068,"dice::meme::CullVariableActionNode");
    DAT_00a7a068 = &PTR__ClassTemplate_009709ac;
    ___register_global_object
              (&DAT_00a7a068,
               ClassTemplate<dice::meme::CullVariableActionNode,dice::meme::ActionNode>::
               ~ClassTemplate,&DAT_00a7a078);
    DAT_00a7a088 = '\x01';
  }
  return &DAT_00a7a068;
}


