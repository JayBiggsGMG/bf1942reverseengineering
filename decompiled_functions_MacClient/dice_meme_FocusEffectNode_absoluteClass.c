/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusEffectNode::absoluteClass
 * Entry: 0051969c
 * Naming: semantic
 */


/* dice::meme::FocusEffectNode::absoluteClass() */

undefined4 * dice::meme::FocusEffectNode::absoluteClass(void)

{
  if (DAT_00a7a328 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a308,"dice::meme::FocusEffectNode");
    DAT_00a7a308 = &PTR__ClassTemplate_00970c14;
    ___register_global_object
              (&DAT_00a7a308,
               ClassTemplate<dice::meme::FocusEffectNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a7a318);
    DAT_00a7a328 = '\x01';
  }
  return &DAT_00a7a308;
}


