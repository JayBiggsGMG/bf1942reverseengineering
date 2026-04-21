/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxNode::absoluteClass
 * Entry: 005f5dc8
 * Naming: semantic
 */


/* dice::meme::BfListBoxNode::absoluteClass() */

undefined4 * dice::meme::BfListBoxNode::absoluteClass(void)

{
  if (DAT_00a92ac8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92aa8,"dice::meme::BfListBoxNode");
    DAT_00a92aa8 = &PTR__ClassTemplate_00971dbc;
    ___register_global_object
              (&DAT_00a92aa8,
               ClassTemplate<dice::meme::BfListBoxNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92ab8);
    DAT_00a92ac8 = '\x01';
  }
  return &DAT_00a92aa8;
}


