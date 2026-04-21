/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::absoluteClass
 * Entry: 0051b25c
 * Naming: semantic
 */


/* dice::meme::Node::absoluteClass() */

undefined4 * dice::meme::Node::absoluteClass(void)

{
  if (DAT_00a7a538 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a518,"dice::meme::Node");
    DAT_00a7a518 = &PTR__ClassTemplate_00970df8;
    ___register_global_object
              (&DAT_00a7a518,ClassTemplate<dice::meme::Node,dice::meme::Object>::~ClassTemplate,
               &DAT_00a7a528);
    DAT_00a7a538 = '\x01';
  }
  return &DAT_00a7a518;
}


