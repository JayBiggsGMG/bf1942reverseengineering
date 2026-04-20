/*
 * Program: Battlefield 1942
 * Function: dice::meme::PopPathAction::absoluteClass
 * Entry: 0050a430
 * Naming: semantic
 */


/* dice::meme::PopPathAction::absoluteClass() */

undefined4 * dice::meme::PopPathAction::absoluteClass(void)

{
  if (DAT_00a794b8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79498,"dice::meme::PopPathAction");
    DAT_00a79498 = &PTR__ClassTemplate_0096fed8;
    ___register_global_object
              (&DAT_00a79498,
               ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::~ClassTemplate,
               &DAT_00a794a8);
    DAT_00a794b8 = '\x01';
  }
  return &DAT_00a79498;
}


