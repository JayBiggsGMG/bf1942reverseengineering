/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullActionNode::absoluteClass
 * Entry: 00516400
 * Naming: semantic
 */


/* dice::meme::CullActionNode::absoluteClass() */

undefined4 * dice::meme::CullActionNode::absoluteClass(void)

{
  if (DAT_00a7a0e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a0c8,"dice::meme::CullActionNode");
    DAT_00a7a0c8 = &PTR__ClassTemplate_00970a04;
    ___register_global_object
              (&DAT_00a7a0c8,
               ClassTemplate<dice::meme::CullActionNode,dice::meme::ActionNode>::~ClassTemplate,
               &DAT_00a7a0d8);
    DAT_00a7a0e8 = '\x01';
  }
  return &DAT_00a7a0c8;
}


