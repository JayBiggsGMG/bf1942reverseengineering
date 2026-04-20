/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableAndEventActionNode::absoluteClass
 * Entry: 00516b54
 * Naming: semantic
 */


/* dice::meme::CullVariableAndEventActionNode::absoluteClass() */

undefined4 * dice::meme::CullVariableAndEventActionNode::absoluteClass(void)

{
  if (DAT_00a7a058 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a038,"dice::meme::CullVariableAndEventActionNode");
    DAT_00a7a038 = &PTR__ClassTemplate_00970980;
    ___register_global_object
              (&DAT_00a7a038,
               ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::
               ~ClassTemplate,&DAT_00a7a048);
    DAT_00a7a058 = '\x01';
  }
  return &DAT_00a7a038;
}


