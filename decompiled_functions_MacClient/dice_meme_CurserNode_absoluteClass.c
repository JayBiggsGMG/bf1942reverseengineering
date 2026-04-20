/*
 * Program: Battlefield 1942
 * Function: dice::meme::CurserNode::absoluteClass
 * Entry: 003435d8
 * Naming: semantic
 */


/* dice::meme::CurserNode::absoluteClass() */

undefined4 * dice::meme::CurserNode::absoluteClass(void)

{
  if (DAT_00a581e0 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a581c0,"dice::meme::CurserNode");
    DAT_00a581c0 = &PTR__ClassTemplate_0096e818;
    ___register_global_object
              (&DAT_00a581c0,ClassTemplate<dice::meme::CurserNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a581d0);
    DAT_00a581e0 = '\x01';
  }
  return &DAT_00a581c0;
}


