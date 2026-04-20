/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::absoluteClass
 * Entry: 0051e9bc
 * Naming: semantic
 */


/* dice::meme::StickyNode::absoluteClass() */

undefined4 * dice::meme::StickyNode::absoluteClass(void)

{
  if (DAT_00a7a658 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a638,"dice::meme::StickyNode");
    DAT_00a7a638 = &PTR__ClassTemplate_00970f00;
    ___register_global_object
              (&DAT_00a7a638,ClassTemplate<dice::meme::StickyNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a648);
    DAT_00a7a658 = '\x01';
  }
  return &DAT_00a7a638;
}


