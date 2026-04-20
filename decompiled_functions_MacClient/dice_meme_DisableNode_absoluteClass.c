/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::absoluteClass
 * Entry: 00517694
 * Naming: semantic
 */


/* dice::meme::DisableNode::absoluteClass() */

undefined4 * dice::meme::DisableNode::absoluteClass(void)

{
  if (DAT_00a7a208 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a1e8,"dice::meme::DisableNode");
    DAT_00a7a1e8 = &PTR__ClassTemplate_00970b0c;
    ___register_global_object
              (&DAT_00a7a1e8,ClassTemplate<dice::meme::DisableNode,dice::meme::Node>::~ClassTemplate
               ,&DAT_00a7a1f8);
    DAT_00a7a208 = '\x01';
  }
  return &DAT_00a7a1e8;
}


