/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::kill
 * Entry: 008b1bcc
 * Naming: semantic
 */


/* dice::meme::IntData::kill() */

void __thiscall dice::meme::IntData::kill(IntData *this)

{
  if (this != (IntData *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


