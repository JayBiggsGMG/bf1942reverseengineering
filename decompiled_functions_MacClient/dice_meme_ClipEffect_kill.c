/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipEffect::kill
 * Entry: 008b4bbc
 * Naming: semantic
 */


/* dice::meme::ClipEffect::kill() */

void __thiscall dice::meme::ClipEffect::kill(ClipEffect *this)

{
  if (this != (ClipEffect *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


