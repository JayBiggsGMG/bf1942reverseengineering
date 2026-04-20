/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::~Score
 * Entry: 0044c784
 * Naming: semantic
 */


/* dice::bf::menu::Score::~Score() */

void __thiscall dice::bf::menu::Score::~Score(Score *this)

{
  *(undefined ***)this = &PTR__Score_0092aec0;
  std::string::~string((string *)(this + 0x60));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


