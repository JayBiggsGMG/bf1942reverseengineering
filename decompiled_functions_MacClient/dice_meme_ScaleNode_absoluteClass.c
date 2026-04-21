/*
 * Program: Battlefield 1942
 * Function: dice::meme::ScaleNode::absoluteClass
 * Entry: 00344534
 * Naming: semantic
 */


/* dice::meme::ScaleNode::absoluteClass() */

undefined4 * dice::meme::ScaleNode::absoluteClass(void)

{
  if (DAT_00a58240 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a58220,"dice::meme::ScaleNode");
    DAT_00a58220 = &PTR__ClassTemplate_0096e870;
    ___register_global_object
              (&DAT_00a58220,ClassTemplate<dice::meme::ScaleNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a58230);
    DAT_00a58240 = '\x01';
  }
  return &DAT_00a58220;
}


