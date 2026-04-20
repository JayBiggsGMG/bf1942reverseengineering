/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::~Data
 * Entry: 0050ce3c
 * Naming: semantic
 */


/* dice::meme::Data::~Data() */

void __thiscall dice::meme::Data::~Data(Data *this)

{
  *(undefined ***)this = &PTR__Data_0092ebb8;
  Memory::stringDelete((char **)(this + 4));
  Object::~Object((Object *)this);
  return;
}


