/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNavigationButtonNode::absoluteClass
 * Entry: 005ec8c8
 * Naming: semantic
 */


/* dice::meme::BfNavigationButtonNode::absoluteClass() */

undefined4 * dice::meme::BfNavigationButtonNode::absoluteClass(void)

{
  if (DAT_00a92708 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a926e8,"dice::meme::BfNavigationButtonNode");
    DAT_00a926e8 = &PTR__ClassTemplate_00971a4c;
    ___register_global_object
              (&DAT_00a926e8,
               ClassTemplate<dice::meme::BfNavigationButtonNode,dice::meme::BfButtonNode>::
               ~ClassTemplate,&DAT_00a926f8);
    DAT_00a92708 = '\x01';
  }
  return &DAT_00a926e8;
}


