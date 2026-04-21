/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::~Profile
 * Entry: 004f4e94
 * Naming: semantic
 */


/* dice::bf::menu::Profile::~Profile() */

void __thiscall dice::bf::menu::Profile::~Profile(Profile *this)

{
  *(undefined ***)this = &PTR__Profile_0092df18;
  std::string::~string((string *)(this + 0x1c));
  std::string::~string((string *)(this + 0xc));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


