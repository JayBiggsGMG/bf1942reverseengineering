// Original: BAPWrapperWeapon
// Cleaned: BAPWrapperWeapon
// Address: 0x085616C0


/* dice::bf::ai::BAPWrapperWeapon::BAPWrapperWeapon(dice::bf::ai::BAPWrapperWeapon::ValueId,
   dice::bf::ai::BAPVariable<float>*, dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*, bool) */

void __thiscall
dice::bf::ai::BAPWrapperWeapon::BAPWrapperWeapon
          (BAPWrapperWeapon *this,int param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(int *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x20) = param_4;
  *(undefined ***)this = &PTR_execute_0870cf08;
  this[0x24] = SUB41(param_5,0);
  if (param_2 != 1) {
    std::string::string((string *)local_10c,"",local_11c);
    paVar4 = local_13c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar3,paVar4,param_5);
    std::operator<<(local_ec,"Unknown float valueId");
    ref2::Debug::~Debug(local_fc);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
  }
  return;
}

