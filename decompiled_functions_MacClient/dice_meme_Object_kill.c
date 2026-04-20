/*
 * Program: Battlefield 1942
 * Function: dice::meme::Object::kill
 * Entry: 008bfb94
 * Naming: semantic
 */


/* dice::meme::Object::kill() */

void __thiscall dice::meme::Object::kill(Object *this)

{
  if (this != (Object *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


