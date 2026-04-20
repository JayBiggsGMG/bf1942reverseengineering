/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::absoluteClass
 * Entry: 00343cb8
 * Naming: semantic
 */


/* dice::meme::NodeListNode::absoluteClass() */

undefined4 * dice::meme::NodeListNode::absoluteClass(void)

{
  if (DAT_00a58210 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a581f0,"dice::meme::NodeListNode");
    DAT_00a581f0 = &PTR__ClassTemplate_0096e844;
    ___register_global_object
              (&DAT_00a581f0,
               ClassTemplate<dice::meme::NodeListNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a58200);
    DAT_00a58210 = '\x01';
  }
  return &DAT_00a581f0;
}


