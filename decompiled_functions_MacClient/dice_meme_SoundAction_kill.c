/*
 * Program: Battlefield 1942
 * Function: dice::meme::SoundAction::kill
 * Entry: 008b0224
 * Naming: semantic
 */


/* dice::meme::SoundAction::kill() */

void __thiscall dice::meme::SoundAction::kill(SoundAction *this)

{
  if (this != (SoundAction *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


