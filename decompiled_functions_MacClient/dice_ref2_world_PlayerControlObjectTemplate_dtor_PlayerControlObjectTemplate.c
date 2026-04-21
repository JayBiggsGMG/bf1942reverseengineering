/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate
 * Entry: 008216b0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate() */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate
          (PlayerControlObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_009084c0;
  *(undefined ***)(this + 4) = &PTR_addRef_00908520;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090857c;
  *(undefined ***)(this + 400) = &PTR_addRef_009086c4;
  std::vector<int,std::allocator<int>>::~vector((vector<int,std::allocator<int>> *)(this + 0x25c));
  std::string::~string((string *)(this + 0x248));
  std::string::~string((string *)(this + 0x228));
  std::string::~string((string *)(this + 0x21c));
  std::string::~string((string *)(this + 0x204));
  std::string::~string((string *)(this + 500));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


