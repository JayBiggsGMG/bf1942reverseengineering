/*
 * Program: Battlefield 1942
 * Function: dice::meme::TimeoutActionNode::absoluteClass
 * Entry: 0051623c
 * Naming: semantic
 */


/* dice::meme::TimeoutActionNode::absoluteClass() */

undefined4 * dice::meme::TimeoutActionNode::absoluteClass(void)

{
  if (DAT_00a7a118 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a0f8,"dice::meme::TimeoutActionNode");
    DAT_00a7a0f8 = &PTR__ClassTemplate_00970a30;
    ___register_global_object
              (&DAT_00a7a0f8,
               ClassTemplate<dice::meme::TimeoutActionNode,dice::meme::ActionNode>::~ClassTemplate,
               &DAT_00a7a108);
    DAT_00a7a118 = '\x01';
  }
  return &DAT_00a7a0f8;
}


