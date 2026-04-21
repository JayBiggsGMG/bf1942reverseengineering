/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::kill
 * Entry: 008b0924
 * Naming: semantic
 */


/* dice::meme::Data::kill() */

void __thiscall dice::meme::Data::kill(Data *this)

{
  if (this != (Data *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


