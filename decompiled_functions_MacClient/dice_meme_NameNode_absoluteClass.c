/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameNode::absoluteClass
 * Entry: 0051a6d8
 * Naming: semantic
 */


/* dice::meme::NameNode::absoluteClass() */

undefined4 * dice::meme::NameNode::absoluteClass(void)

{
  if (DAT_00a7a4d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a4b8,"dice::meme::NameNode");
    DAT_00a7a4b8 = &PTR__ClassTemplate_00970da0;
    ___register_global_object
              (&DAT_00a7a4b8,ClassTemplate<dice::meme::NameNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a4c8);
    DAT_00a7a4d8 = '\x01';
  }
  return &DAT_00a7a4b8;
}


