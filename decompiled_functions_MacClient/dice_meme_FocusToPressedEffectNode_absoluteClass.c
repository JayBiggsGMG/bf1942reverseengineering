/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusToPressedEffectNode::absoluteClass
 * Entry: 00519ca4
 * Naming: semantic
 */


/* dice::meme::FocusToPressedEffectNode::absoluteClass() */

undefined4 * dice::meme::FocusToPressedEffectNode::absoluteClass(void)

{
  if (DAT_00a7a298 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a278,"dice::meme::FocusToPressedEffectNode")
    ;
    DAT_00a7a278 = &PTR__ClassTemplate_00970b90;
    ___register_global_object
              (&DAT_00a7a278,
               ClassTemplate<dice::meme::FocusToPressedEffectNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a7a288);
    DAT_00a7a298 = '\x01';
  }
  return &DAT_00a7a278;
}


