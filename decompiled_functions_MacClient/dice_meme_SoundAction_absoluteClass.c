/*
 * Program: Battlefield 1942
 * Function: dice::meme::SoundAction::absoluteClass
 * Entry: 0050c050
 * Naming: semantic
 */


/* dice::meme::SoundAction::absoluteClass() */

undefined4 * dice::meme::SoundAction::absoluteClass(void)

{
  if (DAT_00a79728 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79708,"dice::meme::SoundAction");
    DAT_00a79708 = &PTR__ClassTemplate_00970114;
    ___register_global_object
              (&DAT_00a79708,
               ClassTemplate<dice::meme::SoundAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79718);
    DAT_00a79728 = '\x01';
  }
  return &DAT_00a79708;
}


