/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::absoluteClass
 * Entry: 0051d980
 * Naming: semantic
 */


/* dice::meme::SliderNode::absoluteClass() */

undefined4 * dice::meme::SliderNode::absoluteClass(void)

{
  if (DAT_00a7a5f8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a5d8,"dice::meme::SliderNode");
    DAT_00a7a5d8 = &PTR__ClassTemplate_00970ea8;
    ___register_global_object
              (&DAT_00a7a5d8,ClassTemplate<dice::meme::SliderNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a5e8);
    DAT_00a7a5f8 = '\x01';
  }
  return &DAT_00a7a5d8;
}


