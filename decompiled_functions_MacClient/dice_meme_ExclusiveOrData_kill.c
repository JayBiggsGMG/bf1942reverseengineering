/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExclusiveOrData::kill
 * Entry: 008b2650
 * Naming: semantic
 */


/* dice::meme::ExclusiveOrData::kill() */

void __thiscall dice::meme::ExclusiveOrData::kill(ExclusiveOrData *this)

{
  if (this != (ExclusiveOrData *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


