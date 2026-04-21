/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventActionNode::absoluteClass
 * Entry: 00516698
 * Naming: semantic
 */


/* dice::meme::CullEventActionNode::absoluteClass() */

undefined4 * dice::meme::CullEventActionNode::absoluteClass(void)

{
  if (DAT_00a7a0b8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a098,"dice::meme::CullEventActionNode");
    DAT_00a7a098 = &PTR__ClassTemplate_009709d8;
    ___register_global_object
              (&DAT_00a7a098,
               ClassTemplate<dice::meme::CullEventActionNode,dice::meme::ActionNode>::~ClassTemplate
               ,&DAT_00a7a0a8);
    DAT_00a7a0b8 = '\x01';
  }
  return &DAT_00a7a098;
}


