/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::absoluteClass
 * Entry: 005f5630
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::absoluteClass() */

undefined4 * dice::meme::BfGaugeNode::absoluteClass(void)

{
  if (DAT_00a92a08 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a929e8,"dice::meme::BfGaugeNode");
    DAT_00a929e8 = &PTR__ClassTemplate_00971d0c;
    ___register_global_object
              (&DAT_00a929e8,ClassTemplate<dice::meme::BfGaugeNode,dice::meme::Node>::~ClassTemplate
               ,&DAT_00a929f8);
    DAT_00a92a08 = '\x01';
  }
  return &DAT_00a929e8;
}


