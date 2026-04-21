/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::absoluteClass
 * Entry: 005efd44
 * Naming: semantic
 */


/* dice::meme::BfEditNode::absoluteClass() */

undefined4 * dice::meme::BfEditNode::absoluteClass(void)

{
  if (DAT_00a928e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a928c8,"dice::meme::BfEditNode");
    DAT_00a928c8 = &PTR__ClassTemplate_00971c04;
    ___register_global_object
              (&DAT_00a928c8,ClassTemplate<dice::meme::BfEditNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a928d8);
    DAT_00a928e8 = '\x01';
  }
  return &DAT_00a928c8;
}


