/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableEffectNode::absoluteClass
 * Entry: 00518af0
 * Naming: semantic
 */


/* dice::meme::VariableEffectNode::absoluteClass() */

undefined4 * dice::meme::VariableEffectNode::absoluteClass(void)

{
  if (DAT_00a7a448 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a428,"dice::meme::VariableEffectNode");
    DAT_00a7a428 = &PTR__ClassTemplate_00970d1c;
    ___register_global_object
              (&DAT_00a7a428,
               ClassTemplate<dice::meme::VariableEffectNode,dice::meme::EffectNode>::~ClassTemplate,
               &DAT_00a7a438);
    DAT_00a7a448 = '\x01';
  }
  return &DAT_00a7a428;
}


