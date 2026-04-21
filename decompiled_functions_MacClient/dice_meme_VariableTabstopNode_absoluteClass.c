/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableTabstopNode::absoluteClass
 * Entry: 0051f854
 * Naming: semantic
 */


/* dice::meme::VariableTabstopNode::absoluteClass() */

undefined4 * dice::meme::VariableTabstopNode::absoluteClass(void)

{
  if (DAT_00a7a718 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a6f8,"dice::meme::VariableTabstopNode");
    DAT_00a7a6f8 = &PTR__ClassTemplate_00970fb0;
    ___register_global_object
              (&DAT_00a7a6f8,
               ClassTemplate<dice::meme::VariableTabstopNode,dice::meme::TabstopNode>::
               ~ClassTemplate,&DAT_00a7a708);
    DAT_00a7a718 = '\x01';
  }
  return &DAT_00a7a6f8;
}


