/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalEffectNode::absoluteClass
 * Entry: 00518fac
 * Naming: semantic
 */


/* dice::meme::TransitionalEffectNode::absoluteClass() */

undefined4 * dice::meme::TransitionalEffectNode::absoluteClass(void)

{
  if (DAT_00a7a3e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a3c8,"dice::meme::TransitionalEffectNode");
    DAT_00a7a3c8 = &PTR__ClassTemplate_00970cc4;
    ___register_global_object
              (&DAT_00a7a3c8,
               ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a7a3d8);
    DAT_00a7a3e8 = '\x01';
  }
  return &DAT_00a7a3c8;
}


