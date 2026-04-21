/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetStringAction::absoluteClass
 * Entry: 0050ae10
 * Naming: semantic
 */


/* dice::meme::SetStringAction::absoluteClass() */

undefined4 * dice::meme::SetStringAction::absoluteClass(void)

{
  if (DAT_00a79698 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79678,"dice::meme::SetStringAction");
    DAT_00a79678 = &PTR__ClassTemplate_00970090;
    ___register_global_object
              (&DAT_00a79678,
               ClassTemplate<dice::meme::SetStringAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79688);
    DAT_00a79698 = '\x01';
  }
  return &DAT_00a79678;
}


