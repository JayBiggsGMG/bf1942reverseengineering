/*
 * Program: Battlefield 1942
 * Function: dice::meme::DragWindowNode::absoluteClass
 * Entry: 00521510
 * Naming: semantic
 */


/* dice::meme::DragWindowNode::absoluteClass() */

undefined4 * dice::meme::DragWindowNode::absoluteClass(void)

{
  if (DAT_00a7a808 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a7e8,"dice::meme::DragWindowNode");
    DAT_00a7a7e8 = &PTR__ClassTemplate_0097108c;
    ___register_global_object
              (&DAT_00a7a7e8,
               ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::~ClassTemplate,
               &DAT_00a7a7f8);
    DAT_00a7a808 = '\x01';
  }
  return &DAT_00a7a7e8;
}


