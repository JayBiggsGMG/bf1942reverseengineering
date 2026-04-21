/*
 * Program: Battlefield 1942
 * Function: dice::meme::WindowNode::absoluteClass
 * Entry: 00521460
 * Naming: semantic
 */


/* dice::meme::WindowNode::absoluteClass() */

undefined4 * dice::meme::WindowNode::absoluteClass(void)

{
  if (DAT_00a7a838 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a818,"dice::meme::WindowNode");
    DAT_00a7a818 = &PTR__ClassTemplate_009710b8;
    ___register_global_object
              (&DAT_00a7a818,
               ClassTemplate<dice::meme::WindowNode,dice::meme::TransformNode>::~ClassTemplate,
               &DAT_00a7a828);
    DAT_00a7a838 = '\x01';
  }
  return &DAT_00a7a818;
}


