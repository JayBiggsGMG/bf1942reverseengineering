/*
 * Program: Battlefield 1942
 * Function: dice::meme::TranslateNode::absoluteClass
 * Entry: 00520dc8
 * Naming: semantic
 */


/* dice::meme::TranslateNode::absoluteClass() */

undefined4 * dice::meme::TranslateNode::absoluteClass(void)

{
  if (DAT_00a7a7d8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a7b8,"dice::meme::TranslateNode");
    DAT_00a7a7b8 = &PTR__ClassTemplate_00971060;
    ___register_global_object
              (&DAT_00a7a7b8,
               ClassTemplate<dice::meme::TranslateNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a7c8);
    DAT_00a7a7d8 = '\x01';
  }
  return &DAT_00a7a7b8;
}


