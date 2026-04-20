/*
 * Program: Battlefield 1942
 * Function: dice::meme::Effect::kill
 * Entry: 008b5b68
 * Naming: semantic
 */


/* dice::meme::Effect::kill() */

void __thiscall dice::meme::Effect::kill(Effect *this)

{
  if (this != (Effect *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


