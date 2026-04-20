/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollExNode::absoluteClass
 * Entry: 005eef28
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollExNode::absoluteClass() */

undefined4 * dice::meme::BfVerticalScrollExNode::absoluteClass(void)

{
  if (DAT_00a927c8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a927a8,"dice::meme::BfVerticalScrollExNode");
    DAT_00a927a8 = &PTR__ClassTemplate_00971afc;
    ___register_global_object
              (&DAT_00a927a8,
               ClassTemplate<dice::meme::BfVerticalScrollExNode,dice::meme::BfVerticalScrollNode>::
               ~ClassTemplate,&DAT_00a927b8);
    DAT_00a927c8 = '\x01';
  }
  return &DAT_00a927a8;
}


