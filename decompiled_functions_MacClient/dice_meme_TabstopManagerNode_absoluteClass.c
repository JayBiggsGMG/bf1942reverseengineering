/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopManagerNode::absoluteClass
 * Entry: 0051f9f8
 * Naming: semantic
 */


/* dice::meme::TabstopManagerNode::absoluteClass() */

undefined4 * dice::meme::TabstopManagerNode::absoluteClass(void)

{
  if (DAT_00a7a6e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a6c8,"dice::meme::TabstopManagerNode");
    DAT_00a7a6c8 = &PTR__ClassTemplate_00970f84;
    ___register_global_object
              (&DAT_00a7a6c8,
               ClassTemplate<dice::meme::TabstopManagerNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a6d8);
    DAT_00a7a6e8 = '\x01';
  }
  return &DAT_00a7a6c8;
}


