/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::absoluteClass
 * Entry: 00531000
 * Naming: semantic
 */


/* dice::meme::NavigateTree::absoluteClass() */

undefined4 * dice::meme::NavigateTree::absoluteClass(void)

{
  if (DAT_00a7ac58 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ac38,"dice::meme::NavigateTree");
    DAT_00a7ac38 = &PTR__ClassTemplate_009714ec;
    ___register_global_object
              (&DAT_00a7ac38,
               ClassTemplate<dice::meme::NavigateTree,dice::meme::Tree>::~ClassTemplate,
               &DAT_00a7ac48);
    DAT_00a7ac58 = '\x01';
  }
  return &DAT_00a7ac38;
}


