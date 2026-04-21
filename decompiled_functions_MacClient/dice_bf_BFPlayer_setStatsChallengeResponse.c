/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setStatsChallengeResponse
 * Entry: 0054aca0
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setStatsChallengeResponse(std::string const&) */

void __thiscall dice::bf::BFPlayer::setStatsChallengeResponse(BFPlayer *this,string *param_1)

{
  std::string::assign((string *)(this + 0x1ac),param_1);
  return;
}


