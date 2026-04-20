/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::kill
 * Entry: 008b16bc
 * Naming: semantic
 */


/* dice::meme::FloatRefData::kill() */

void __thiscall dice::meme::FloatRefData::kill(FloatRefData *this)

{
  if (this != (FloatRefData *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


