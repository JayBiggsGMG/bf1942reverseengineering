/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode::absoluteClass
 * Entry: 005ff034
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode::absoluteClass() */

undefined4 * dice::meme::BfVariablePictureFillNode::absoluteClass(void)

{
  if (DAT_00a92c68 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a92c48,"dice::meme::BfVariablePictureFillNode");
    DAT_00a92c48 = &PTR__ClassTemplate_00971f1c;
    ___register_global_object
              (&DAT_00a92c48,
               ClassTemplate<dice::meme::BfVariablePictureFillNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a92c58);
    DAT_00a92c68 = '\x01';
  }
  return &DAT_00a92c48;
}


