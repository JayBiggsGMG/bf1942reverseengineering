/*
 * Program: Battlefield 1942
 * Function: dice::meme::TypeEvent::kill
 * Entry: 008c0f58
 * Naming: semantic
 */


/* dice::meme::TypeEvent::kill() */

void __thiscall dice::meme::TypeEvent::kill(TypeEvent *this)

{
  if (this != (TypeEvent *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


