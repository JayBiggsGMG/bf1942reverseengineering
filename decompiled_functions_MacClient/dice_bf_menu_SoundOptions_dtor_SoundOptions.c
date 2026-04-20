/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::~SoundOptions
 * Entry: 0049d418
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::~SoundOptions() */

void __thiscall dice::bf::menu::SoundOptions::~SoundOptions(SoundOptions *this)

{
  *(undefined ***)this = &PTR__SoundOptions_0092b240;
  std::string::~string((string *)(this + 0x38));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  return;
}


