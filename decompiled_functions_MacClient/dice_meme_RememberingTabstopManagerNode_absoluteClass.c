/*
 * Program: Battlefield 1942
 * Function: dice::meme::RememberingTabstopManagerNode::absoluteClass
 * Entry: 0051fb9c
 * Naming: semantic
 */


/* dice::meme::RememberingTabstopManagerNode::absoluteClass() */

undefined4 * dice::meme::RememberingTabstopManagerNode::absoluteClass(void)

{
  if (DAT_00a7a6b8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a7a698,"dice::meme::RememberingTabstopManagerNode");
    DAT_00a7a698 = &PTR__ClassTemplate_00970f58;
    ___register_global_object
              (&DAT_00a7a698,
               ClassTemplate<dice::meme::RememberingTabstopManagerNode,dice::meme::TabstopManagerNode>
               ::~ClassTemplate,&DAT_00a7a6a8);
    DAT_00a7a6b8 = '\x01';
  }
  return &DAT_00a7a698;
}


