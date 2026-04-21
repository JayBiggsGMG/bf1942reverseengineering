/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipNode::absoluteClass
 * Entry: 005170c8
 * Naming: semantic
 */


/* dice::meme::ClipNode::absoluteClass() */

undefined4 * dice::meme::ClipNode::absoluteClass(void)

{
  if (DAT_00a7a1a8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a188,"dice::meme::ClipNode");
    DAT_00a7a188 = &PTR__ClassTemplate_00970ab4;
    ___register_global_object
              (&DAT_00a7a188,ClassTemplate<dice::meme::ClipNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a198);
    DAT_00a7a1a8 = '\x01';
  }
  return &DAT_00a7a188;
}


