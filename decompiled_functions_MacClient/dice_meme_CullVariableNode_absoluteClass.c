/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableNode::absoluteClass
 * Entry: 00343328
 * Naming: semantic
 */


/* dice::meme::CullVariableNode::absoluteClass() */

undefined4 * dice::meme::CullVariableNode::absoluteClass(void)

{
  if (DAT_00a581b0 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a58190,"dice::meme::CullVariableNode");
    DAT_00a58190 = &PTR__ClassTemplate_0096e7ec;
    ___register_global_object
              (&DAT_00a58190,
               ClassTemplate<dice::meme::CullVariableNode,dice::meme::Node>::~ClassTemplate,
               &DAT_00a581a0);
    DAT_00a581b0 = '\x01';
  }
  return &DAT_00a58190;
}


