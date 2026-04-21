/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::create
 * Entry: 008c2098
 * Naming: semantic
 */


/* dice::ref2::world::Armor::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::Armor::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  Armor *this;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_2 == (IBase *)0x0) {
    if (m_armorMemoryPool == (int *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"mem err");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    this = (Armor *)(**(code **)(*m_armorMemoryPool + 0xc))(m_armorMemoryPool,0x1d0);
    if (this != (Armor *)0x0) {
      Armor(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


