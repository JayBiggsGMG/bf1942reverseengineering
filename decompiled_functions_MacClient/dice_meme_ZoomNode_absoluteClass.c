/*
 * Program: Battlefield 1942
 * Function: dice::meme::ZoomNode::absoluteClass
 * Entry: 005217ac
 * Naming: semantic
 */


/* dice::meme::ZoomNode::absoluteClass() */

undefined4 * dice::meme::ZoomNode::absoluteClass(void)

{
  if (DAT_00a7a868 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a848,"dice::meme::ZoomNode");
    DAT_00a7a848 = &PTR__ClassTemplate_009710e4;
    ___register_global_object
              (&DAT_00a7a848,ClassTemplate<dice::meme::ZoomNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a858);
    DAT_00a7a868 = '\x01';
  }
  return &DAT_00a7a848;
}


