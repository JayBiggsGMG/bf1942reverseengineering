/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNode::absoluteClass
 * Entry: 0060663c
 * Naming: semantic
 */


/* dice::meme::BfTransformNode::absoluteClass() */

undefined4 * dice::meme::BfTransformNode::absoluteClass(void)

{
  if (DAT_00a92f88 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92f68,"dice::meme::BfTransformNode");
    DAT_00a92f68 = &PTR__ClassTemplate_009721dc;
    ___register_global_object
              (&DAT_00a92f68,
               ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::~ClassTemplate,
               &DAT_00a92f78);
    DAT_00a92f88 = '\x01';
  }
  return &DAT_00a92f68;
}


