/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CrossHair::~CrossHair
 * Entry: 00436048
 * Naming: semantic
 */


/* dice::bf::menu::CrossHair::~CrossHair() */

void __thiscall dice::bf::menu::CrossHair::~CrossHair(CrossHair *this)

{
  *(undefined ***)this = &PTR__CrossHair_0092ada0;
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x34));
  std::string::~string((string *)(this + 0x10));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


