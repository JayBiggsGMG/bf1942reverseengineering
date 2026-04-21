/*
 * Program: Battlefield 1942
 * Function: dice::meme::RemoveEventAction::absoluteClass
 * Entry: 00509940
 * Naming: semantic
 */


/* dice::meme::RemoveEventAction::absoluteClass() */

undefined4 * dice::meme::RemoveEventAction::absoluteClass(void)

{
  if (DAT_00a79458 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79438,"dice::meme::RemoveEventAction");
    DAT_00a79438 = &PTR__ClassTemplate_0096fe80;
    ___register_global_object
              (&DAT_00a79438,
               ClassTemplate<dice::meme::RemoveEventAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79448);
    DAT_00a79458 = '\x01';
  }
  return &DAT_00a79438;
}


