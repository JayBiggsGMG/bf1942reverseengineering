// Original: ~HandFireArms
// Cleaned: HandFireArms
// Address: 0x0829C080


/* dice::ref2::world::HandFireArms::~HandFireArms() */

void __thiscall dice::ref2::world::HandFireArms::~HandFireArms(HandFireArms *this)

{
  *(undefined ***)this = &PTR_addRef_086df3c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086df524;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df53c;
  *(undefined ***)(this + 0x2a8) = &PTR_addRef_086df564;
  FireArms::~FireArms((FireArms *)this);
  return;
}

