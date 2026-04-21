// Original: ActiveKitPartTemplate
// Cleaned: ActiveKitPartTemplate
// Address: 0x0826A410


/* dice::ref2::world::ActiveKitPartTemplate::ActiveKitPartTemplate() */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::ActiveKitPartTemplate(ActiveKitPartTemplate *this)

{
  allocator local_1c [16];
  
  KitPartTemplate::KitPartTemplate((KitPartTemplate *)this);
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined ***)this = &PTR_addRef_086dc1c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dc280;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dc298;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x178) = 0x37;
  *(undefined4 *)(this + 0x17c) = 0x37;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  this[0x188] = (ActiveKitPartTemplate)0x0;
  *(undefined4 *)(this + 0x1a0) = 0x3f800000;
  std::string::string((string *)(this + 0x1a8),"",local_1c);
  std::string::string((string *)(this + 0x1ac),"",local_1c);
  std::string::string((string *)(this + 0x1b0),"",local_1c);
  std::string::string((string *)(this + 0x1b4),"",local_1c);
  std::string::string((string *)(this + 0x1b8),"",local_1c);
  std::string::string((string *)(this + 0x1bc),"",local_1c);
  std::string::string((string *)(this + 0x1c0),"",local_1c);
  std::string::string((string *)(this + 0x1c4),"",local_1c);
  std::string::string((string *)(this + 0x1c8),"",local_1c);
  std::string::string((string *)(this + 0x1cc),"",local_1c);
  std::string::string((string *)(this + 0x1d0),"",local_1c);
  std::string::string((string *)(this + 0x1d4),"",local_1c);
  std::string::string((string *)(this + 0x1d8),"",local_1c);
  this[0x14d] = (ActiveKitPartTemplate)0x1;
  return;
}

