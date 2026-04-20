// Original: ~Armor
// Cleaned: Armor
// Address: 0x08179660


/* dice::ref2::world::Armor::~Armor() */

void __thiscall dice::ref2::world::Armor::~Armor(Armor *this)

{
  undefined4 in_EAX;
  int *piVar1;
  bool bVar2;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = m_armorMemoryPool;
  bVar2 = m_armorMemoryPool == (int *)0x0;
  *(undefined ***)this = &PTR_addRef_086cad28;
  if (bVar2) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    in_EAX = std::string::~string(local_11c);
    piVar1 = m_armorMemoryPool;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,this,in_EAX,in_EAX);
  return;
}

