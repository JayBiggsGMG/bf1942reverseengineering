/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::~Radio
 * Entry: 00439660
 * Naming: semantic
 */


/* dice::bf::menu::Radio::~Radio() */

void __thiscall dice::bf::menu::Radio::~Radio(Radio *this)

{
  *(undefined ***)this = &PTR__Radio_0092ae08;
  ___cxa_vec_cleanup((longlong)(int)this + 0xc4,10,0xc,std::wstring::~wstring);
  ___cxa_vec_cleanup((longlong)(int)this + 0x24,10,0xc,std::wstring::~wstring);
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


