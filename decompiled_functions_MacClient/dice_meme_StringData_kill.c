/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::kill
 * Entry: 008b4210
 * Naming: semantic
 */


/* dice::meme::StringData::kill() */

void __thiscall dice::meme::StringData::kill(StringData *this)

{
  if (this != (StringData *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


