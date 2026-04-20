/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::absoluteClass
 * Entry: 00518824
 * Naming: semantic
 */


/* dice::meme::EffectNode::absoluteClass() */

undefined4 * dice::meme::EffectNode::absoluteClass(void)

{
  if (DAT_00a7a478 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a458,"dice::meme::EffectNode");
    DAT_00a7a458 = &PTR__ClassTemplate_00970d48;
    ___register_global_object
              (&DAT_00a7a458,ClassTemplate<dice::meme::EffectNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a468);
    DAT_00a7a478 = '\x01';
  }
  return &DAT_00a7a458;
}


