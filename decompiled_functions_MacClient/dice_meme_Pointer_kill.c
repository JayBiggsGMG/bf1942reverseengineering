/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::kill
 * Entry: 008bda20
 * Naming: semantic
 */


/* dice::meme::Pointer::kill() */

void __thiscall dice::meme::Pointer::kill(Pointer *this)

{
  if (this != (Pointer *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


