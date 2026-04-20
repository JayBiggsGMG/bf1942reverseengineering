/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollNode::absoluteClass
 * Entry: 005ee94c
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollNode::absoluteClass() */

undefined4 * dice::meme::BfVerticalScrollNode::absoluteClass(void)

{
  if (DAT_00a927f8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a927d8,"dice::meme::BfVerticalScrollNode");
    DAT_00a927d8 = &PTR__ClassTemplate_00971b28;
    ___register_global_object
              (&DAT_00a927d8,
               ClassTemplate<dice::meme::BfVerticalScrollNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a927e8);
    DAT_00a927f8 = '\x01';
  }
  return &DAT_00a927d8;
}


