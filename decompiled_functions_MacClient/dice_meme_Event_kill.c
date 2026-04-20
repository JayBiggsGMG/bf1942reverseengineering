/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::kill
 * Entry: 008c0d10
 * Naming: semantic
 */


/* dice::meme::Event::kill() */

void __thiscall dice::meme::Event::kill(Event *this)

{
  if (this != (Event *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


