/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitNode::absoluteClass
 * Entry: 0051e5d0
 * Naming: semantic
 */


/* dice::meme::SplitNode::absoluteClass() */

undefined4 * dice::meme::SplitNode::absoluteClass(void)

{
  if (DAT_00a7a628 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a608,"dice::meme::SplitNode");
    DAT_00a7a608 = &PTR__ClassTemplate_00970ed4;
    ___register_global_object
              (&DAT_00a7a608,ClassTemplate<dice::meme::SplitNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a618);
    DAT_00a7a628 = '\x01';
  }
  return &DAT_00a7a608;
}


