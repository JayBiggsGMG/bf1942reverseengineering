/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::absoluteClass
 * Entry: 00603b04
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::absoluteClass() */

undefined4 * dice::meme::BfFixedSliderNode::absoluteClass(void)

{
  if (DAT_00a92db8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92d98,"dice::meme::BfFixedSliderNode");
    DAT_00a92d98 = &PTR__ClassTemplate_00972050;
    ___register_global_object
              (&DAT_00a92d98,
               ClassTemplate<dice::meme::BfFixedSliderNode,dice::meme::SliderNode>::~ClassTemplate,
               &DAT_00a92da8);
    DAT_00a92db8 = '\x01';
  }
  return &DAT_00a92d98;
}


