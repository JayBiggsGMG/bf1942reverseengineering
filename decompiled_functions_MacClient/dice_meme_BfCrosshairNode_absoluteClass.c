/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCrosshairNode::absoluteClass
 * Entry: 005ef51c
 * Naming: semantic
 */


/* dice::meme::BfCrosshairNode::absoluteClass() */

undefined4 * dice::meme::BfCrosshairNode::absoluteClass(void)

{
  if (DAT_00a92858 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92838,"dice::meme::BfCrosshairNode");
    DAT_00a92838 = &PTR__ClassTemplate_00971b80;
    ___register_global_object
              (&DAT_00a92838,
               ClassTemplate<dice::meme::BfCrosshairNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92848);
    DAT_00a92858 = '\x01';
  }
  return &DAT_00a92838;
}


