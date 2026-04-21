/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedRememberingTabstopManagerNode::absoluteClass
 * Entry: 0051feac
 * Naming: semantic
 */


/* dice::meme::ExtendedRememberingTabstopManagerNode::absoluteClass() */

undefined4 * dice::meme::ExtendedRememberingTabstopManagerNode::absoluteClass(void)

{
  if (DAT_00a7a688 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a668,"dice::meme::ExtendedRememberingTabstopManagerNode");
    DAT_00a7a668 = &PTR__ClassTemplate_00970f2c;
    ___register_global_object
              (&DAT_00a7a668,
               ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,dice::meme::TabstopManagerNode>
               ::~ClassTemplate,&DAT_00a7a678);
    DAT_00a7a688 = '\x01';
  }
  return &DAT_00a7a668;
}


