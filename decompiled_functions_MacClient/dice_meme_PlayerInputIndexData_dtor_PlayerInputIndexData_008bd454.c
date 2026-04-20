/*
 * Program: Battlefield 1942
 * Function: dice::meme::PlayerInputIndexData::~PlayerInputIndexData
 * Entry: 008bd454
 * Naming: semantic
 */


/* dice::meme::PlayerInputIndexData::~PlayerInputIndexData() */

void __thiscall dice::meme::PlayerInputIndexData::~PlayerInputIndexData(PlayerInputIndexData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__PlayerInputIndexData_00932588;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


