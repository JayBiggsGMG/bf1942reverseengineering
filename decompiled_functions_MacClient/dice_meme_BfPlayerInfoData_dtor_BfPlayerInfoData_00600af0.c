/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoData::~BfPlayerInfoData
 * Entry: 00600af0
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoData::~BfPlayerInfoData() */

void __thiscall dice::meme::BfPlayerInfoData::~BfPlayerInfoData(BfPlayerInfoData *this)

{
  string *psVar1;
  longlong in_r4;
  void *pvVar2;
  string asStack_20 [32];
  
  *(undefined ***)this = &PTR__BfPlayerInfoData_009412f0;
  psVar1 = *(string **)(this + 8);
  while( true ) {
    pvVar2 = (void *)in_r4;
    if (psVar1 == (string *)0x0) break;
    std::string::string(asStack_20,psVar1);
    psVar1 = *(string **)(psVar1 + 0x34);
    in_r4 = ZEXT48(&stack0x00000000) - 0x20;
    removePlayer(this,(string *)in_r4);
    std::string::~string(asStack_20);
  }
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,pvVar2);
  return;
}


