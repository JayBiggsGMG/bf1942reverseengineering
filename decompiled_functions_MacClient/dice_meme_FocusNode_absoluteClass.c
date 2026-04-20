/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusNode::absoluteClass
 * Entry: 0051a2b8
 * Naming: semantic
 */


/* dice::meme::FocusNode::absoluteClass() */

undefined4 * dice::meme::FocusNode::absoluteClass(void)

{
  if (DAT_00a7a4a8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a488,"dice::meme::FocusNode");
    DAT_00a7a488 = &PTR__ClassTemplate_00970d74;
    ___register_global_object
              (&DAT_00a7a488,ClassTemplate<dice::meme::FocusNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a498);
    DAT_00a7a4a8 = '\x01';
  }
  return &DAT_00a7a488;
}


