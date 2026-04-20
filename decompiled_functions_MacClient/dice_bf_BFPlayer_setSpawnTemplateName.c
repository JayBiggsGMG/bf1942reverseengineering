/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setSpawnTemplateName
 * Entry: 0088d790
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setSpawnTemplateName(std::string) */

void __thiscall dice::bf::BFPlayer::setSpawnTemplateName(BFPlayer *this,string *param_2)

{
  std::string::assign((string *)(this + 0x68),param_2);
  return;
}


