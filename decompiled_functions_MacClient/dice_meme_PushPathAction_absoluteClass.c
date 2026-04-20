/*
 * Program: Battlefield 1942
 * Function: dice::meme::PushPathAction::absoluteClass
 * Entry: 0050a118
 * Naming: semantic
 */


/* dice::meme::PushPathAction::absoluteClass() */

undefined4 * dice::meme::PushPathAction::absoluteClass(void)

{
  if (DAT_00a794e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a794c8,"dice::meme::PushPathAction");
    DAT_00a794c8 = &PTR__ClassTemplate_0096ff04;
    ___register_global_object
              (&DAT_00a794c8,
               ClassTemplate<dice::meme::PushPathAction,dice::meme::SetPathAction>::~ClassTemplate,
               &DAT_00a794d8);
    DAT_00a794e8 = '\x01';
  }
  return &DAT_00a794c8;
}


