/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::absoluteClass
 * Entry: 0051bb9c
 * Naming: semantic
 */


/* dice::meme::PathNode::absoluteClass() */

undefined4 * dice::meme::PathNode::absoluteClass(void)

{
  if (DAT_00a7a598 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a578,"dice::meme::PathNode");
    DAT_00a7a578 = &PTR__ClassTemplate_00970e50;
    ___register_global_object
              (&DAT_00a7a578,
               ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::~ClassTemplate,
               &DAT_00a7a588);
    DAT_00a7a598 = '\x01';
  }
  return &DAT_00a7a578;
}


