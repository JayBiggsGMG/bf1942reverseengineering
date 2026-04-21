/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTextNode::absoluteClass
 * Entry: 00605fc4
 * Naming: semantic
 */


/* dice::meme::BfTextNode::absoluteClass() */

undefined4 * dice::meme::BfTextNode::absoluteClass(void)

{
  if (DAT_00a92f08 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92ee8,"dice::meme::BfTextNode");
    DAT_00a92ee8 = &PTR__ClassTemplate_00972184;
    ___register_global_object
              (&DAT_00a92ee8,ClassTemplate<dice::meme::BfTextNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92ef8);
    DAT_00a92f08 = '\x01';
  }
  return &DAT_00a92ee8;
}


