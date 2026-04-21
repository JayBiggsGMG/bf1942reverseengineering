/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateViewNode::absoluteClass
 * Entry: 0051aa54
 * Naming: semantic
 */


/* dice::meme::NavigateViewNode::absoluteClass() */

undefined4 * dice::meme::NavigateViewNode::absoluteClass(void)

{
  if (DAT_00a7a508 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a4e8,"dice::meme::NavigateViewNode");
    DAT_00a7a4e8 = &PTR__ClassTemplate_00970dcc;
    ___register_global_object
              (&DAT_00a7a4e8,
               ClassTemplate<dice::meme::NavigateViewNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a4f8);
    DAT_00a7a508 = '\x01';
  }
  return &DAT_00a7a4e8;
}


