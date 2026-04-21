/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfScrollPictureNode::absoluteClass
 * Entry: 00600034
 * Naming: semantic
 */


/* dice::meme::BfScrollPictureNode::absoluteClass() */

undefined4 * dice::meme::BfScrollPictureNode::absoluteClass(void)

{
  if (DAT_00a92c08 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92be8,"dice::meme::BfScrollPictureNode");
    DAT_00a92be8 = &PTR__ClassTemplate_00971ec4;
    ___register_global_object
              (&DAT_00a92be8,
               ClassTemplate<dice::meme::BfScrollPictureNode,dice::meme::EffectNode>::~ClassTemplate
               ,&DAT_00a92bf8);
    DAT_00a92c08 = '\x01';
  }
  return &DAT_00a92be8;
}


