/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorFillNode::absoluteClass
 * Entry: 005edd4c
 * Naming: semantic
 */


/* dice::meme::BfColorFillNode::absoluteClass() */

undefined4 * dice::meme::BfColorFillNode::absoluteClass(void)

{
  if (DAT_00a92798 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92778,"dice::meme::BfColorFillNode");
    DAT_00a92778 = &PTR__ClassTemplate_00971ad0;
    ___register_global_object
              (&DAT_00a92778,
               ClassTemplate<dice::meme::BfColorFillNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a92788);
    DAT_00a92798 = '\x01';
  }
  return &DAT_00a92778;
}


