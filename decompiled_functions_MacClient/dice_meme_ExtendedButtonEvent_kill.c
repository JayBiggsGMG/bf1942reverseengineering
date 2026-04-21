/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedButtonEvent::kill
 * Entry: 008c093c
 * Naming: semantic
 */


/* dice::meme::ExtendedButtonEvent::kill() */

void __thiscall dice::meme::ExtendedButtonEvent::kill(ExtendedButtonEvent *this)

{
  if (this != (ExtendedButtonEvent *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


