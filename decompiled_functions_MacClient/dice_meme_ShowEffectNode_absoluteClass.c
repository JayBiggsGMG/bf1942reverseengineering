/*
 * Program: Battlefield 1942
 * Function: dice::meme::ShowEffectNode::absoluteClass
 * Entry: 00518d64
 * Naming: semantic
 */


/* dice::meme::ShowEffectNode::absoluteClass() */

undefined4 * dice::meme::ShowEffectNode::absoluteClass(void)

{
  if (DAT_00a7a418 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a3f8,"dice::meme::ShowEffectNode");
    DAT_00a7a3f8 = &PTR__ClassTemplate_00970cf0;
    ___register_global_object
              (&DAT_00a7a3f8,
               ClassTemplate<dice::meme::ShowEffectNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a7a408);
    DAT_00a7a418 = '\x01';
  }
  return &DAT_00a7a3f8;
}


