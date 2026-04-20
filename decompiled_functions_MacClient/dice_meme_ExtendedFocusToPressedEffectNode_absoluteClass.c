/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedFocusToPressedEffectNode::absoluteClass
 * Entry: 00519f04
 * Naming: semantic
 */


/* dice::meme::ExtendedFocusToPressedEffectNode::absoluteClass() */

undefined4 * dice::meme::ExtendedFocusToPressedEffectNode::absoluteClass(void)

{
  if (DAT_00a7a268 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a248,"dice::meme::ExtendedFocusToPressedEffectNode");
    DAT_00a7a248 = &PTR__ClassTemplate_00970b64;
    ___register_global_object
              (&DAT_00a7a248,
               ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,dice::meme::FocusToPressedEffectNode>
               ::~ClassTemplate,&DAT_00a7a258);
    DAT_00a7a268 = '\x01';
  }
  return &DAT_00a7a248;
}


