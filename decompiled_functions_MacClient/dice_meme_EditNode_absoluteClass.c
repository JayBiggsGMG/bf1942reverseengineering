/*
 * Program: Battlefield 1942
 * Function: dice::meme::EditNode::absoluteClass
 * Entry: 00517c58
 * Naming: semantic
 */


/* dice::meme::EditNode::absoluteClass() */

undefined4 * dice::meme::EditNode::absoluteClass(void)

{
  if (DAT_00a7a238 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a218,"dice::meme::EditNode");
    DAT_00a7a218 = &PTR__ClassTemplate_00970b38;
    ___register_global_object
              (&DAT_00a7a218,ClassTemplate<dice::meme::EditNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a228);
    DAT_00a7a238 = '\x01';
  }
  return &DAT_00a7a218;
}


