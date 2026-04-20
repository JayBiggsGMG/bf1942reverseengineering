/*
 * Program: Battlefield 1942
 * Function: dice::meme::TextNode::absoluteClass
 * Entry: 005203a8
 * Naming: semantic
 */


/* dice::meme::TextNode::absoluteClass() */

undefined4 * dice::meme::TextNode::absoluteClass(void)

{
  if (DAT_00a7a778 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a758,"dice::meme::TextNode");
    DAT_00a7a758 = &PTR__ClassTemplate_00971008;
    ___register_global_object
              (&DAT_00a7a758,ClassTemplate<dice::meme::TextNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a768);
    DAT_00a7a778 = '\x01';
  }
  return &DAT_00a7a758;
}


