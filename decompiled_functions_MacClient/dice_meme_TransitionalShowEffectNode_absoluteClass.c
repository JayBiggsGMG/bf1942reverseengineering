/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalShowEffectNode::absoluteClass
 * Entry: 0051912c
 * Naming: semantic
 */


/* dice::meme::TransitionalShowEffectNode::absoluteClass() */

undefined4 * dice::meme::TransitionalShowEffectNode::absoluteClass(void)

{
  if (DAT_00a7a3b8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a398,"dice::meme::TransitionalShowEffectNode");
    DAT_00a7a398 = &PTR__ClassTemplate_00970c98;
    ___register_global_object
              (&DAT_00a7a398,
               ClassTemplate<dice::meme::TransitionalShowEffectNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a7a3a8);
    DAT_00a7a3b8 = '\x01';
  }
  return &DAT_00a7a398;
}


