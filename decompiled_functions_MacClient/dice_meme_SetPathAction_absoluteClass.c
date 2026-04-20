/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetPathAction::absoluteClass
 * Entry: 00509cf8
 * Naming: semantic
 */


/* dice::meme::SetPathAction::absoluteClass() */

undefined4 * dice::meme::SetPathAction::absoluteClass(void)

{
  if (DAT_00a79518 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a794f8,"dice::meme::SetPathAction");
    DAT_00a794f8 = &PTR__ClassTemplate_0096ff30;
    ___register_global_object
              (&DAT_00a794f8,
               ClassTemplate<dice::meme::SetPathAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79508);
    DAT_00a79518 = '\x01';
  }
  return &DAT_00a794f8;
}


