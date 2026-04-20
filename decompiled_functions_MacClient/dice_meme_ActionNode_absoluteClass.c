/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionNode::absoluteClass
 * Entry: 00515ce4
 * Naming: semantic
 */


/* dice::meme::ActionNode::absoluteClass() */

undefined4 * dice::meme::ActionNode::absoluteClass(void)

{
  if (DAT_00a7a178 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a158,"dice::meme::ActionNode");
    DAT_00a7a158 = &PTR__ClassTemplate_00970a88;
    ___register_global_object
              (&DAT_00a7a158,ClassTemplate<dice::meme::ActionNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a7a168);
    DAT_00a7a178 = '\x01';
  }
  return &DAT_00a7a158;
}


