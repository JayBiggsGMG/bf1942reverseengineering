/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::~BfPlayerInfoData
 * Entry: 00600a6c
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::~BfPlayerInfoData() */

void __thiscall dice::meme::BfPlayerInfoData::~BfPlayerInfoData(BfPlayerInfoData *this)

{
  string *psVar1;
  string asStack_20 [32];
  
  *(undefined ***)this = &PTR__BfPlayerInfoData_009412f0;
  psVar1 = *(string **)(this + 8);
  while (psVar1 != (string *)0x0) {
    std::string::string(asStack_20,psVar1);
    psVar1 = *(string **)(psVar1 + 0x34);
    removePlayer(this,asStack_20);
    std::string::~string(asStack_20);
  }
  Data::~Data((Data *)this);
  return;
}


