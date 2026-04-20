/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalHideEffectNode::absoluteClass
 * Entry: 005192b4
 * Naming: semantic
 */


/* dice::meme::TransitionalHideEffectNode::absoluteClass() */

undefined4 * dice::meme::TransitionalHideEffectNode::absoluteClass(void)

{
  if (DAT_00a7a388 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a368,"dice::meme::TransitionalHideEffectNode");
    DAT_00a7a368 = &PTR__ClassTemplate_00970c6c;
    ___register_global_object
              (&DAT_00a7a368,
               ClassTemplate<dice::meme::TransitionalHideEffectNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a7a378);
    DAT_00a7a388 = '\x01';
  }
  return &DAT_00a7a368;
}


