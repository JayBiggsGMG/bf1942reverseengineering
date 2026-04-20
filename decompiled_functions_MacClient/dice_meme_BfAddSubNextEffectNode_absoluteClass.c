/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubNextEffectNode::absoluteClass
 * Entry: 005f4e48
 * Naming: semantic
 */


/* dice::meme::BfAddSubNextEffectNode::absoluteClass() */

undefined4 * dice::meme::BfAddSubNextEffectNode::absoluteClass(void)

{
  if (DAT_00a92948 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92928,"dice::meme::BfAddSubNextEffectNode");
    DAT_00a92928 = &PTR__ClassTemplate_00971c5c;
    ___register_global_object
              (&DAT_00a92928,
               ClassTemplate<dice::meme::BfAddSubNextEffectNode,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a92938);
    DAT_00a92948 = '\x01';
  }
  return &DAT_00a92928;
}


