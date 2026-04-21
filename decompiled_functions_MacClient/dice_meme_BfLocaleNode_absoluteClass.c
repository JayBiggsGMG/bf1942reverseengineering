/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleNode::absoluteClass
 * Entry: 005fcc6c
 * Naming: semantic
 */


/* dice::meme::BfLocaleNode::absoluteClass() */

undefined4 * dice::meme::BfLocaleNode::absoluteClass(void)

{
  if (DAT_00a92b78 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92b58,"dice::meme::BfLocaleNode");
    DAT_00a92b58 = &PTR__ClassTemplate_00971e40;
    ___register_global_object
              (&DAT_00a92b58,
               ClassTemplate<dice::meme::BfLocaleNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92b68);
    DAT_00a92b78 = '\x01';
  }
  return &DAT_00a92b58;
}


