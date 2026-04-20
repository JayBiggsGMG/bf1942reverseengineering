/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnlockPointerAction::absoluteClass
 * Entry: 00522218
 * Naming: semantic
 */


/* dice::meme::UnlockPointerAction::absoluteClass() */

undefined4 * dice::meme::UnlockPointerAction::absoluteClass(void)

{
  if (DAT_00a7a8c8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a8a8,"dice::meme::UnlockPointerAction");
    DAT_00a7a8a8 = &PTR__ClassTemplate_0097113c;
    ___register_global_object
              (&DAT_00a7a8a8,
               ClassTemplate<dice::meme::UnlockPointerAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a7a8b8);
    DAT_00a7a8c8 = '\x01';
  }
  return &DAT_00a7a8a8;
}


