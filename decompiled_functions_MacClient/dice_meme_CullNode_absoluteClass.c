/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullNode::absoluteClass
 * Entry: 005171ec
 * Naming: semantic
 */


/* dice::meme::CullNode::absoluteClass() */

undefined4 * dice::meme::CullNode::absoluteClass(void)

{
  if (DAT_00a7a1d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a1b8,"dice::meme::CullNode");
    DAT_00a7a1b8 = &PTR__ClassTemplate_00970ae0;
    ___register_global_object
              (&DAT_00a7a1b8,ClassTemplate<dice::meme::CullNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a1c8);
    DAT_00a7a1d8 = '\x01';
  }
  return &DAT_00a7a1b8;
}


