/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfButtonNode::absoluteClass
 * Entry: 005ec334
 * Naming: semantic
 */


/* dice::meme::BfButtonNode::absoluteClass() */

undefined4 * dice::meme::BfButtonNode::absoluteClass(void)

{
  if (DAT_00a92738 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92718,"dice::meme::BfButtonNode");
    DAT_00a92718 = &PTR__ClassTemplate_00971a78;
    ___register_global_object
              (&DAT_00a92718,
               ClassTemplate<dice::meme::BfButtonNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a92728);
    DAT_00a92738 = '\x01';
  }
  return &DAT_00a92718;
}


