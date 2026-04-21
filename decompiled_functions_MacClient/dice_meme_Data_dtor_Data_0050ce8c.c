/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::~Data
 * Entry: 0050ce8c
 * Naming: semantic
 */


/* dice::meme::Data::~Data() */

void __thiscall dice::meme::Data::~Data(Data *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Data_0092ebb8;
  Memory::stringDelete((char **)(this + 4));
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


