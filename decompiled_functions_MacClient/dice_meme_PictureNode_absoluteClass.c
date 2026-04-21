/*
 * Program: Battlefield 1942
 * Function: dice::meme::PictureNode::absoluteClass
 * Entry: 0051d6d4
 * Naming: semantic
 */


/* dice::meme::PictureNode::absoluteClass() */

undefined4 * dice::meme::PictureNode::absoluteClass(void)

{
  if (DAT_00a7a5c8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a5a8,"dice::meme::PictureNode");
    DAT_00a7a5a8 = &PTR__ClassTemplate_00970e7c;
    ___register_global_object
              (&DAT_00a7a5a8,ClassTemplate<dice::meme::PictureNode,dice::meme::Node>::~ClassTemplate
               ,&DAT_00a7a5b8);
    DAT_00a7a5c8 = '\x01';
  }
  return &DAT_00a7a5a8;
}


