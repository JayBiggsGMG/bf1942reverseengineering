/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::~HandFireArmsTemplate
 * Entry: 0081f8f4
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::~HandFireArmsTemplate() */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::~HandFireArmsTemplate(HandFireArmsTemplate *this)

{
  *(undefined ***)(this + 0x3f8) = &PTR_addRef_008fddf0;
  *(undefined ***)this = &PTR_addRef_008fd620;
  *(undefined ***)(this + 4) = &PTR_addRef_008fd680;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fd6dc;
  std::string::~string((string *)(this + 0x36c));
  std::string::~string((string *)(this + 0x360));
  std::string::~string((string *)(this + 0x354));
  std::string::~string((string *)(this + 0x32c));
  std::string::~string((string *)(this + 800));
  std::string::~string((string *)(this + 0x314));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x294));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x288));
  std::string::~string((string *)(this + 0x270));
  std::string::~string((string *)(this + 0x264));
  std::string::~string((string *)(this + 600));
  std::string::~string((string *)(this + 0x24c));
  std::string::~string((string *)(this + 0x240));
  AnimatedBundleTemplate::~AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  operator_delete(this);
  return;
}


