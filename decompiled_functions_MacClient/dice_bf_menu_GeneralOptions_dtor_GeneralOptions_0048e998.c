/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::~GeneralOptions
 * Entry: 0048e998
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::~GeneralOptions() */

void __thiscall dice::bf::menu::GeneralOptions::~GeneralOptions(GeneralOptions *this)

{
  *(undefined ***)this = &PTR__GeneralOptions_0092b180;
  std::string::~string((string *)(this + 8));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


