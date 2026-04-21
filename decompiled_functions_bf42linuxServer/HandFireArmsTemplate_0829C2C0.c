// Original: ~HandFireArmsTemplate
// Cleaned: HandFireArmsTemplate
// Address: 0x0829C2C0


/* dice::ref2::world::HandFireArmsTemplate::~HandFireArmsTemplate() */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::~HandFireArmsTemplate(HandFireArmsTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x2cc);
  *(undefined ***)this = &PTR_addRef_086de7a8;
  *(undefined ***)(this + 0x350) = &PTR_addRef_086df3a0;
  *(undefined ***)(this + 4) = &PTR_addRef_086de84c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086de864;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::string::~string((string *)(this + 0x2c8));
  std::string::~string((string *)(this + 0x2c4));
  std::string::~string((string *)(this + 0x2a4));
  std::string::~string((string *)(this + 0x2a0));
  std::string::~string((string *)(this + 0x29c));
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x21c));
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x210));
  std::string::~string((string *)(this + 0x200));
  std::string::~string((string *)(this + 0x1fc));
  std::string::~string((string *)(this + 0x1f8));
  std::string::~string((string *)(this + 500));
  std::string::~string((string *)(this + 0x1f0));
  AnimatedBundleTemplate::~AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  operator_delete(this);
  return;
}

