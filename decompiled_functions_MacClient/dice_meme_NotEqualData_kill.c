/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotEqualData::kill
 * Entry: 008b23a8
 * Naming: semantic
 */


/* dice::meme::NotEqualData::kill() */

void __thiscall dice::meme::NotEqualData::kill(NotEqualData *this)

{
  if (this != (NotEqualData *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


