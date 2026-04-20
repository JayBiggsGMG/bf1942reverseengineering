/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPictureFillNode::absoluteClass
 * Entry: 005fe974
 * Naming: semantic
 */


/* dice::meme::BfPictureFillNode::absoluteClass() */

undefined4 * dice::meme::BfPictureFillNode::absoluteClass(void)

{
  if (DAT_00a92c98 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92c78,"dice::meme::BfPictureFillNode");
    DAT_00a92c78 = &PTR__ClassTemplate_00971f48;
    ___register_global_object
              (&DAT_00a92c78,
               ClassTemplate<dice::meme::BfPictureFillNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a92c88);
    DAT_00a92c98 = '\x01';
  }
  return &DAT_00a92c78;
}


