/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveEffect::kill
 * Entry: 008b5e54
 * Naming: semantic
 */


/* dice::meme::MoveEffect::kill() */

void __thiscall dice::meme::MoveEffect::kill(MoveEffect *this)

{
  if (this != (MoveEffect *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


