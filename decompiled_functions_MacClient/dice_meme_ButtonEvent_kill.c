/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::kill
 * Entry: 008c08a4
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::kill() */

void __thiscall dice::meme::ButtonEvent::kill(ButtonEvent *this)

{
  if (this != (ButtonEvent *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


