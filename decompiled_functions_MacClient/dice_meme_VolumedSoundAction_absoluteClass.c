/*
 * Program: Battlefield 1942
 * Function: dice::meme::VolumedSoundAction::absoluteClass
 * Entry: 0050c28c
 * Naming: semantic
 */


/* dice::meme::VolumedSoundAction::absoluteClass() */

undefined4 * dice::meme::VolumedSoundAction::absoluteClass(void)

{
  if (DAT_00a796f8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a796d8,"dice::meme::VolumedSoundAction");
    DAT_00a796d8 = &PTR__ClassTemplate_009700e8;
    ___register_global_object
              (&DAT_00a796d8,
               ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::~ClassTemplate
               ,&DAT_00a796e8);
    DAT_00a796f8 = '\x01';
  }
  return &DAT_00a796d8;
}


