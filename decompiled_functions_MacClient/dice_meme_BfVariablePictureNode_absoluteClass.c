/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureNode::absoluteClass
 * Entry: 00607768
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureNode::absoluteClass() */

undefined4 * dice::meme::BfVariablePictureNode::absoluteClass(void)

{
  if (DAT_00a92fb8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92f98,"dice::meme::BfVariablePictureNode");
    DAT_00a92f98 = &PTR__ClassTemplate_00972208;
    ___register_global_object
              (&DAT_00a92f98,
               ClassTemplate<dice::meme::BfVariablePictureNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92fa8);
    DAT_00a92fb8 = '\x01';
  }
  return &DAT_00a92f98;
}


