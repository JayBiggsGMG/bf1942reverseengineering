/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::~SpawnInterface
 * Entry: 00459314
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::~SpawnInterface() */

void __thiscall dice::bf::menu::SpawnInterface::~SpawnInterface(SpawnInterface *this)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__SpawnInterface_0092afe0;
  ___cxa_vec_cleanup(lVar1 + 0x118,5,0xc,std::string::~string);
  ___cxa_vec_cleanup(lVar1 + 200,5,0xc,std::string::~string);
  ___cxa_vec_cleanup(lVar1 + 0x78,5,0xc,std::string::~string);
  ___cxa_vec_cleanup(lVar1 + 0x38,2,0xc,std::wstring::~wstring);
  std::wstring::~wstring((wstring *)(this + 0x28));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


