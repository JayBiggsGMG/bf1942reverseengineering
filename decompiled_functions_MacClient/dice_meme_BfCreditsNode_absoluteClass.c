/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCreditsNode::absoluteClass
 * Entry: 005ee4f0
 * Naming: semantic
 */


/* dice::meme::BfCreditsNode::absoluteClass() */

undefined4 * dice::meme::BfCreditsNode::absoluteClass(void)

{
  if (DAT_00a92828 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92808,"dice::meme::BfCreditsNode");
    DAT_00a92808 = &PTR__ClassTemplate_00971b54;
    ___register_global_object
              (&DAT_00a92808,
               ClassTemplate<dice::meme::BfCreditsNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92818);
    DAT_00a92828 = '\x01';
  }
  return &DAT_00a92808;
}


