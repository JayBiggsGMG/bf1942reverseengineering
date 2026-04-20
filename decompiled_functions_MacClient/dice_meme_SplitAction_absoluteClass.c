/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitAction::absoluteClass
 * Entry: 0050c4a4
 * Naming: semantic
 */


/* dice::meme::SplitAction::absoluteClass() */

undefined4 * dice::meme::SplitAction::absoluteClass(void)

{
  if (DAT_00a79758 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79738,"dice::meme::SplitAction");
    DAT_00a79738 = &PTR__ClassTemplate_00970140;
    ___register_global_object
              (&DAT_00a79738,
               ClassTemplate<dice::meme::SplitAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79748);
    DAT_00a79758 = '\x01';
  }
  return &DAT_00a79738;
}


