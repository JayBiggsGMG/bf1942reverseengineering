/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::kill
 * Entry: 008b424c
 * Naming: semantic
 */


/* dice::meme::StringRefData::kill() */

void __thiscall dice::meme::StringRefData::kill(StringRefData *this)

{
  if (this != (StringRefData *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


