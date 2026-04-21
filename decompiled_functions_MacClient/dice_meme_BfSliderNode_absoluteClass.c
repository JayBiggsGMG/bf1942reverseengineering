/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSliderNode::absoluteClass
 * Entry: 00602e44
 * Naming: semantic
 */


/* dice::meme::BfSliderNode::absoluteClass() */

undefined4 * dice::meme::BfSliderNode::absoluteClass(void)

{
  if (DAT_00a92de8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92dc8,"dice::meme::BfSliderNode");
    DAT_00a92dc8 = &PTR__ClassTemplate_0097207c;
    ___register_global_object
              (&DAT_00a92dc8,
               ClassTemplate<dice::meme::BfSliderNode,dice::meme::SliderNode>::~ClassTemplate,
               &DAT_00a92dd8);
    DAT_00a92de8 = '\x01';
  }
  return &DAT_00a92dc8;
}


