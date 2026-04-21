/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSelectButtonNode::absoluteClass
 * Entry: 005ed374
 * Naming: semantic
 */


/* dice::meme::BfSelectButtonNode::absoluteClass() */

undefined4 * dice::meme::BfSelectButtonNode::absoluteClass(void)

{
  if (DAT_00a926d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a926b8,"dice::meme::BfSelectButtonNode");
    DAT_00a926b8 = &PTR__ClassTemplate_00971a20;
    ___register_global_object
              (&DAT_00a926b8,
               ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::
               ~ClassTemplate,&DAT_00a926c8);
    DAT_00a926d8 = '\x01';
  }
  return &DAT_00a926b8;
}


