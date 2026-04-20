/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedNormalToFocusEffectNode::absoluteClass
 * Entry: 005199b4
 * Naming: semantic
 */


/* dice::meme::ExtendedNormalToFocusEffectNode::absoluteClass() */

undefined4 * dice::meme::ExtendedNormalToFocusEffectNode::absoluteClass(void)

{
  if (DAT_00a7a2c8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a2a8,"dice::meme::ExtendedNormalToFocusEffectNode");
    DAT_00a7a2a8 = &PTR__ClassTemplate_00970bbc;
    ___register_global_object
              (&DAT_00a7a2a8,
               ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,dice::meme::NormalToFocusEffectNode>
               ::~ClassTemplate,&DAT_00a7a2b8);
    DAT_00a7a2c8 = '\x01';
  }
  return &DAT_00a7a2a8;
}


