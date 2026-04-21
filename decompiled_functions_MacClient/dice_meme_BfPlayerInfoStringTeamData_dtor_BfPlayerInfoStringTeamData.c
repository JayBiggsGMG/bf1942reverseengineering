/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringTeamData::~BfPlayerInfoStringTeamData
 * Entry: 0060242c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringTeamData::~BfPlayerInfoStringTeamData() */

void __thiscall
dice::meme::BfPlayerInfoStringTeamData::~BfPlayerInfoStringTeamData
          (BfPlayerInfoStringTeamData *this)

{
  *(undefined ***)this = &PTR__BfPlayerInfoStringTeamData_009411f8;
  std::string::~string((string *)(this + 8));
  Data::~Data((Data *)this);
  return;
}


