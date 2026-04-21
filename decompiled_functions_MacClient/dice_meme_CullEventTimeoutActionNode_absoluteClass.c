/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventTimeoutActionNode::absoluteClass
 * Entry: 00516df0
 * Naming: semantic
 */


/* dice::meme::CullEventTimeoutActionNode::absoluteClass() */

undefined4 * dice::meme::CullEventTimeoutActionNode::absoluteClass(void)

{
  if (DAT_00a7a028 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a008,"dice::meme::CullEventTimeoutActionNode");
    DAT_00a7a008 = &PTR__ClassTemplate_00970954;
    ___register_global_object
              (&DAT_00a7a008,
               ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>
               ::~ClassTemplate,&DAT_00a7a018);
    DAT_00a7a028 = '\x01';
  }
  return &DAT_00a7a008;
}


