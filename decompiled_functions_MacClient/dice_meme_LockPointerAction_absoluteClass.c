/*
 * Program: Battlefield 1942
 * Function: dice::meme::LockPointerAction::absoluteClass
 * Entry: 00522094
 * Naming: semantic
 */


/* dice::meme::LockPointerAction::absoluteClass() */

undefined4 * dice::meme::LockPointerAction::absoluteClass(void)

{
  if (DAT_00a7a8f8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a8d8,"dice::meme::LockPointerAction");
    DAT_00a7a8d8 = &PTR__ClassTemplate_00971168;
    ___register_global_object
              (&DAT_00a7a8d8,
               ClassTemplate<dice::meme::LockPointerAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a7a8e8);
    DAT_00a7a8f8 = '\x01';
  }
  return &DAT_00a7a8d8;
}


