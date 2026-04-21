/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::addGroup
 * Entry: 003d3390
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::addGroup(std::string&) */

undefined8 __thiscall
dice::bf::SoundPatchTemplate::addGroup(SoundPatchTemplate *this,string *param_1)

{
  std::string::assign((string *)(*(int *)(this + 4) + 0x40),param_1);
  return 1;
}


