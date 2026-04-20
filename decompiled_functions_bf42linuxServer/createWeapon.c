// Original: createWeapon
// Cleaned: createWeapon
// Address: 0x085F6AD0


/* dice::bf::ai::WeaponTemplate::createWeapon(bool, dice::ref2::world::IObject*) */

WeaponFireArmKnown * __thiscall
dice::bf::ai::WeaponTemplate::createWeapon(WeaponTemplate *this,bool param_1,IObject *param_2)

{
  int iVar1;
  WeaponFireArmReal *this_00;
  WeaponFireArmKnown *this_01;
  undefined4 extraout_EDX;
  string *this_02;
  undefined8 uVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar6 = *(int **)(param_2 + 0x4c);
  iVar1 = (**(code **)(*piVar6 + 0xc))(piVar6);
  if ((iVar1 == ref2::world::CID_FireArmsTemplate) ||
     (iVar1 = (**(code **)(*piVar6 + 0xc))(piVar6), iVar1 == ref2::world::CID_HandFireArmsTemplate))
  {
    if (param_1) {
      this_00 = (WeaponFireArmReal *)
                MemoryPool::allocate((MemoryPool *)WeaponFireArmReal::s_pool,0x24);
      WeaponFireArmReal::WeaponFireArmReal(this_00,(FireArms *)param_2,this);
      if (this_00 != (WeaponFireArmReal *)0x0) {
        return (WeaponFireArmKnown *)this_00;
      }
      this_02 = local_11c;
      uVar5 = extraout_EDX;
      std::string::string(this_02,"",local_12c);
      paVar4 = local_14c;
      puVar3 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar4);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,this_02,puVar3,paVar4,uVar5);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
    }
    else {
      this_01 = (WeaponFireArmKnown *)
                MemoryPool::allocate((MemoryPool *)WeaponFireArmKnown::s_pool,0x88);
      WeaponFireArmKnown::WeaponFireArmKnown(this_01,(FireArms *)param_2,this);
      if (this_01 != (WeaponFireArmKnown *)0x0) {
        return this_01;
      }
      this_02 = (string *)local_15c;
      std::string::string(this_02,"",local_14c);
      paVar4 = local_12c;
      puVar3 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar4);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,this_02,puVar3,paVar4,piVar6);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
    }
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(this_02);
  }
  else {
    uVar2 = (**(code **)(*piVar6 + 0xc))(piVar6);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == ref2::world::CID_FireArmsBundleTemplate) {
      std::string::string((string *)local_15c,"",local_14c);
      paVar4 = local_12c;
      puVar3 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar4);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar3,paVar4,uVar5);
      std::operator<<(local_fc,"FireArmsBundle no longer supported.");
      ref2::Debug::~Debug(local_10c);
      LOCK();
      piVar6 = (int *)(local_13c[0] + -4);
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar6 = (int *)(local_15c[0] + -4);
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
  }
  return (WeaponFireArmKnown *)0x0;
}

