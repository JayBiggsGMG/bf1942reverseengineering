/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoNode::absoluteClass
 * Entry: 00600740
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoNode::absoluteClass() */

undefined4 * dice::meme::BfPlayerInfoNode::absoluteClass(void)

{
  if (DAT_00a92d58 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92d38,"dice::meme::BfPlayerInfoNode");
    DAT_00a92d38 = &PTR__ClassTemplate_00971ff8;
    ___register_global_object
              (&DAT_00a92d38,
               ClassTemplate<dice::meme::BfPlayerInfoNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92d48);
    DAT_00a92d58 = '\x01';
  }
  return &DAT_00a92d38;
}


