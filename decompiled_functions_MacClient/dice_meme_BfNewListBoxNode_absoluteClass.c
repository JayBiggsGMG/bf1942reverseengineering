/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::absoluteClass
 * Entry: 005f5f10
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::absoluteClass() */

undefined4 * dice::meme::BfNewListBoxNode::absoluteClass(void)

{
  if (DAT_00a92a98 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92a78,"dice::meme::BfNewListBoxNode");
    DAT_00a92a78 = &PTR__ClassTemplate_00971d90;
    ___register_global_object
              (&DAT_00a92a78,
               ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::~ClassTemplate
               ,&DAT_00a92a88);
    DAT_00a92a98 = '\x01';
  }
  return &DAT_00a92a78;
}


