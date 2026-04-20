/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopNode::absoluteClass
 * Entry: 0051f77c
 * Naming: semantic
 */


/* dice::meme::TabstopNode::absoluteClass() */

undefined4 * dice::meme::TabstopNode::absoluteClass(void)

{
  if (DAT_00a7a748 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a728,"dice::meme::TabstopNode");
    DAT_00a7a728 = &PTR__ClassTemplate_00970fdc;
    ___register_global_object
              (&DAT_00a7a728,ClassTemplate<dice::meme::TabstopNode,dice::meme::Node>::~ClassTemplate
               ,&DAT_00a7a738);
    DAT_00a7a748 = '\x01';
  }
  return &DAT_00a7a728;
}


