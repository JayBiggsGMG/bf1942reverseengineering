/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::~VoteFeedback
 * Entry: 00503fdc
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::~VoteFeedback() */

void __thiscall dice::bf::menu::VoteFeedback::~VoteFeedback(VoteFeedback *this)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  VoteFeedback *local_38 [14];
  
  *(undefined ***)this = &PTR__VoteFeedback_0092dfe4;
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x38));
  std::string::~string((string *)(this + 0x2c));
  std::wstring::~wstring((wstring *)(this + 0x18));
  local_38[0] = this + 0x10;
  local_3c = *(undefined4 *)(this + 0x14);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_40,(longlong)(int)this + 0xc,&local_3c,local_38);
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


