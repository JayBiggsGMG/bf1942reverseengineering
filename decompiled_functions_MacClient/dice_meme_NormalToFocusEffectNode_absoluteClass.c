/*
 * Program: Battlefield 1942
 * Function: dice::meme::NormalToFocusEffectNode::absoluteClass
 * Entry: 00519444
 * Naming: semantic
 */


/* dice::meme::NormalToFocusEffectNode::absoluteClass() */

undefined4 * dice::meme::NormalToFocusEffectNode::absoluteClass(void)

{
  if (DAT_00a7a358 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a338,"dice::meme::NormalToFocusEffectNode");
    DAT_00a7a338 = &PTR__ClassTemplate_00970c40;
    ___register_global_object
              (&DAT_00a7a338,
               ClassTemplate<dice::meme::NormalToFocusEffectNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a7a348);
    DAT_00a7a358 = '\x01';
  }
  return &DAT_00a7a338;
}


