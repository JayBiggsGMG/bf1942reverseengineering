/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubEffectNode::absoluteClass
 * Entry: 005f3b44
 * Naming: semantic
 */


/* dice::meme::BfAddSubEffectNode::absoluteClass() */

undefined4 * dice::meme::BfAddSubEffectNode::absoluteClass(void)

{
  if (DAT_00a929d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a929b8,"dice::meme::BfAddSubEffectNode");
    DAT_00a929b8 = &PTR__ClassTemplate_00971ce0;
    ___register_global_object
              (&DAT_00a929b8,
               ClassTemplate<dice::meme::BfAddSubEffectNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a929c8);
    DAT_00a929d8 = '\x01';
  }
  return &DAT_00a929b8;
}


