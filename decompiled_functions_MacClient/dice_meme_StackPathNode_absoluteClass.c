/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::absoluteClass
 * Entry: 0051d2e0
 * Naming: semantic
 */


/* dice::meme::StackPathNode::absoluteClass() */

undefined4 * dice::meme::StackPathNode::absoluteClass(void)

{
  if (DAT_00a7a568 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a548,"dice::meme::StackPathNode");
    DAT_00a7a548 = &PTR__ClassTemplate_00970e24;
    ___register_global_object
              (&DAT_00a7a548,
               ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::~ClassTemplate,
               &DAT_00a7a558);
    DAT_00a7a568 = '\x01';
  }
  return &DAT_00a7a548;
}


