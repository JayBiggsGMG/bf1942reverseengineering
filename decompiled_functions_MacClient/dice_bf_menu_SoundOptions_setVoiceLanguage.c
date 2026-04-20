/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::setVoiceLanguage
 * Entry: 0089d70c
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::setVoiceLanguage(std::string) */

void __thiscall dice::bf::menu::SoundOptions::setVoiceLanguage(SoundOptions *this,string *param_2)

{
  SoundOptions *pSStack00000018;
  string *psStack0000001c;
  
  pSStack00000018 = this;
  psStack0000001c = param_2;
  std::string::assign((string *)(this + 0x38),param_2);
  return;
}


