/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotFocusEffectNode::absoluteClass
 * Entry: 00519828
 * Naming: semantic
 */


/* dice::meme::NotFocusEffectNode::absoluteClass() */

undefined4 * dice::meme::NotFocusEffectNode::absoluteClass(void)

{
  if (DAT_00a7a2f8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a2d8,"dice::meme::NotFocusEffectNode");
    DAT_00a7a2d8 = &PTR__ClassTemplate_00970be8;
    ___register_global_object
              (&DAT_00a7a2d8,
               ClassTemplate<dice::meme::NotFocusEffectNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a7a2e8);
    DAT_00a7a2f8 = '\x01';
  }
  return &DAT_00a7a2d8;
}


