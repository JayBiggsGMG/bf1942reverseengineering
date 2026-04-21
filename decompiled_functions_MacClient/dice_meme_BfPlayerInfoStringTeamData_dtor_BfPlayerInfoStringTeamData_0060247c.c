/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringTeamData::~BfPlayerInfoStringTeamData
 * Entry: 0060247c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringTeamData::~BfPlayerInfoStringTeamData() */

void __thiscall
dice::meme::BfPlayerInfoStringTeamData::~BfPlayerInfoStringTeamData
          (BfPlayerInfoStringTeamData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfPlayerInfoStringTeamData_009411f8;
  std::string::~string((string *)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


