/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::absoluteClass
 * Entry: 005205f8
 * Naming: semantic
 */


/* dice::meme::TransformNode::absoluteClass() */

undefined4 * dice::meme::TransformNode::absoluteClass(void)

{
  if (DAT_00a7a7a8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a788,"dice::meme::TransformNode");
    DAT_00a7a788 = &PTR__ClassTemplate_00971034;
    ___register_global_object
              (&DAT_00a7a788,
               ClassTemplate<dice::meme::TransformNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a798);
    DAT_00a7a7a8 = '\x01';
  }
  return &DAT_00a7a788;
}


