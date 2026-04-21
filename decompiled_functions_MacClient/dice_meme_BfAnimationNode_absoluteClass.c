/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAnimationNode::absoluteClass
 * Entry: 005eb528
 * Naming: semantic
 */


/* dice::meme::BfAnimationNode::absoluteClass() */

undefined4 * dice::meme::BfAnimationNode::absoluteClass(void)

{
  if (DAT_00a92618 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a925f8,"dice::meme::BfAnimationNode");
    DAT_00a925f8 = &PTR__ClassTemplate_009719c8;
    ___register_global_object
              (&DAT_00a925f8,
               ClassTemplate<dice::meme::BfAnimationNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92608);
    DAT_00a92618 = '\x01';
  }
  return &DAT_00a925f8;
}


