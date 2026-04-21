// Original: create
// Cleaned: create
// Address: 0x0817E500


/* dice::ref2::world::Armor::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::world::Armor::create(uint param_1,IBase *param_2)

{
  int iVar1;
  Armor *this;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  int *piVar5;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (param_2 == (IBase *)0x0) {
    uVar2 = 0;
    if (m_armorMemoryPool == (int *)0x0) {
      piVar5 = m_armorMemoryPool;
      std::string::string(local_10c,"",local_11c);
      paVar4 = local_13c;
      puVar3 = &DAT_08663f96;
      std::string::string((string *)local_12c,"",paVar4);
      Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c,puVar3,paVar4,piVar5);
      std::operator<<(local_ec,"mem err");
      Debug::~Debug(local_fc);
      std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
      std::string::~string(local_10c);
      uVar2 = extraout_ECX;
    }
    this = (Armor *)(**(code **)(*m_armorMemoryPool + 0xc))(m_armorMemoryPool,0x1d0,uVar2,uVar2);
    Armor(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

