/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariablePictureNode::absoluteClass
 * Entry: 00344f74
 * Naming: semantic
 */


/* dice::meme::VariablePictureNode::absoluteClass() */

undefined4 * dice::meme::VariablePictureNode::absoluteClass(void)

{
  if (DAT_00a582a0 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a58280,"dice::meme::VariablePictureNode");
    DAT_00a58280 = &PTR__ClassTemplate_0096e8c8;
    ___register_global_object
              (&DAT_00a58280,
               ClassTemplate<dice::meme::VariablePictureNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a58290);
    DAT_00a582a0 = '\x01';
  }
  return &DAT_00a58280;
}


