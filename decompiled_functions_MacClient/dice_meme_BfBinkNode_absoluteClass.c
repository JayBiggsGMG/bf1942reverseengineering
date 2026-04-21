/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfBinkNode::absoluteClass
 * Entry: 005eb8cc
 * Naming: semantic
 */


/* dice::meme::BfBinkNode::absoluteClass() */

undefined4 * dice::meme::BfBinkNode::absoluteClass(void)

{
  if (DAT_00a92648 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92628,"dice::meme::BfBinkNode");
    DAT_00a92628 = &PTR__ClassTemplate_009719f4;
    ___register_global_object
              (&DAT_00a92628,ClassTemplate<dice::meme::BfBinkNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92638);
    DAT_00a92648 = '\x01';
  }
  return &DAT_00a92628;
}


