/*
 * Program: Battlefield 1942
 * Function: dice::meme::IfElseEventActionNode::absoluteClass
 * Entry: 00515f08
 * Naming: semantic
 */


/* dice::meme::IfElseEventActionNode::absoluteClass() */

undefined4 * dice::meme::IfElseEventActionNode::absoluteClass(void)

{
  if (DAT_00a7a148 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a128,"dice::meme::IfElseEventActionNode");
    DAT_00a7a128 = &PTR__ClassTemplate_00970a5c;
    ___register_global_object
              (&DAT_00a7a128,
               ClassTemplate<dice::meme::IfElseEventActionNode,dice::meme::ActionNode>::
               ~ClassTemplate,&DAT_00a7a138);
    DAT_00a7a148 = '\x01';
  }
  return &DAT_00a7a128;
}


