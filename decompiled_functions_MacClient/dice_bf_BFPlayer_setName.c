/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setName
 * Entry: 0054a8c0
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setName(std::string const&) */

void __thiscall dice::bf::BFPlayer::setName(BFPlayer *this,string *param_1)

{
  int iVar1;
  string asStack_20 [32];
  
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x14))();
  if (iVar1 == 0) {
    std::string::string(asStack_20,param_1);
    (**(code **)(*ref2::world::playerManager + 0x6c))(ref2::world::playerManager,this,asStack_20);
    std::string::~string(asStack_20);
    std::string::assign((string *)(this + 0x44),param_1);
  }
  return;
}


