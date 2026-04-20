// Original: setArmorComponent
// Cleaned: setArmorComponent
// Address: 0x081E4B50


/* dice::ref2::world::SimpleObjectTemplate::setArmorComponent(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setArmorComponent
          (SimpleObjectTemplate *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  Armor *this_00;
  allocator *in_ECX;
  allocator *extraout_ECX;
  int *piVar3;
  Debug *unaff_EBX;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  allocator *paVar7;
  int iVar8;
  int local_168;
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  string local_4c [16];
  int local_3c [4];
  int local_2c;
  int local_28;
  int local_24;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (this[0x134] != (SimpleObjectTemplate)0x0) {
    local_168 = 0;
    for (uVar4 = 0; unaff_EBX = *(Debug **)(this + 0x98),
        uVar4 < (uint)(*(int *)(this + 0x9c) - (int)unaff_EBX >> 2); uVar4 = uVar4 + 1) {
      piVar3 = (int *)(local_168 + *(int *)(this + 0xa4));
      iVar2 = *(int *)(this + 0xb0);
      local_2c = *piVar3;
      local_28 = piVar3[1];
      local_24 = piVar3[2];
      iVar6 = *(int *)(this + 0x98);
      iVar8 = iVar6;
      std::string::string((string *)local_3c,(string *)(uVar4 * 4 + iVar6));
      addEffect(this,local_3c,local_2c,local_28,local_24,*(undefined4 *)(iVar2 + uVar4 * 4),iVar6,
                iVar8);
      in_ECX = (allocator *)(local_3c[0] + -0xc);
      LOCK();
      piVar3 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(in_ECX);
        in_ECX = extraout_ECX;
      }
      local_168 = local_168 + 0xc;
    }
    this[0x134] = (SimpleObjectTemplate)0x0;
  }
  if (Armor::m_armorMemoryPool == (int *)0x0) {
    std::string::string(local_4c,"",(allocator *)local_3c);
    paVar7 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)&local_2c,"",paVar7);
    unaff_EBX = local_13c;
    Debug::Debug(unaff_EBX,4,(string *)&local_2c,0,local_4c,puVar5,paVar7,in_ECX);
    std::operator<<(local_12c,"mem err");
    Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_2c + -0xc));
    std::string::~string(local_4c);
  }
  this_00 = (Armor *)(**(code **)(*Armor::m_armorMemoryPool + 0xc))
                               (Armor::m_armorMemoryPool,0x1d0,unaff_EBX,unaff_EBX);
  Armor::Armor(this_00,(map *)(this + 0x128));
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  (**(code **)(*(int *)this_00 + 0x10))(this_00,(float)*(uint *)(iVar1 + 0x84));
  (**(code **)(*(int *)this_00 + 0x18))(this_00,(float)*(uint *)(iVar1 + 0x80));
  (**(code **)(*(int *)this_00 + 0x38))(this_00,*(undefined4 *)(this + 0x8c));
  (**(code **)(*(int *)this_00 + 0x50))(this_00,this[0xbc]);
  (**(code **)(*(int *)this_00 + 0x48))(this_00,*(undefined4 *)(this + 0x94));
  (**(code **)(*(int *)this_00 + 0x28))(this_00,*(undefined4 *)(this + 0xd4));
  (**(code **)(*(int *)this_00 + 0x40))(this_00,*(undefined4 *)(this + 0x90));
  (**(code **)(*(int *)this_00 + 0x98))(this_00,*(undefined4 *)(this + 0xdc));
  (**(code **)(*(int *)this_00 + 0xa0))(this_00,*(undefined4 *)(this + 0xe4));
  (**(code **)(*(int *)this_00 + 0x140))(this_00,*(undefined4 *)(this + 0xe0));
  (**(code **)(*(int *)this_00 + 0xa8))(this_00,*(undefined4 *)(this + 0xe8));
  (**(code **)(*(int *)this_00 + 0xb0))(this_00,*(undefined4 *)(this + 0xec));
  (**(code **)(*(int *)this_00 + 0xb8))(this_00,*(undefined4 *)(this + 0xf0));
  (**(code **)(*(int *)this_00 + 0xd0))(this_00,*(undefined4 *)(this + 0xf8));
  (**(code **)(*(int *)this_00 + 0xd8))(this_00,*(undefined4 *)(this + 0xfc));
  (**(code **)(*(int *)this_00 + 0xe0))(this_00,*(undefined4 *)(this + 0x100));
  (**(code **)(*(int *)this_00 + 0xec))(this_00,this[0x106]);
  (**(code **)(*(int *)this_00 + 0x58))(this_00,*(undefined4 *)(this + 0xc0));
  (**(code **)(*(int *)this_00 + 0x108))(this_00,*(undefined4 *)(this + 0x118));
  (**(code **)(*(int *)this_00 + 0x110))(this_00,this[0x11c]);
  (**(code **)(*(int *)this_00 + 0x100))(this_00,*(undefined4 *)(this + 0x120));
  (**(code **)(*(int *)this_00 + 0x118))(this_00,*(undefined4 *)(this + 0x124));
  (**(code **)(*(int *)param_1 + 0x24))(param_1,0xc4a4,this_00);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return;
}

