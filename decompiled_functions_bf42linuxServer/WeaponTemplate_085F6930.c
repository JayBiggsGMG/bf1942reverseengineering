// Original: WeaponTemplate
// Cleaned: WeaponTemplate
// Address: 0x085F6930


/* dice::bf::ai::WeaponTemplate::WeaponTemplate(int) */

void __thiscall dice::bf::ai::WeaponTemplate::WeaponTemplate(WeaponTemplate *this,int param_1)

{
  void *pvVar1;
  undefined4 extraout_EDX;
  int iVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *this = (WeaponTemplate)0x0;
  this[1] = (WeaponTemplate)0x0;
  this[2] = (WeaponTemplate)0x0;
  this[3] = (WeaponTemplate)0x0;
  this[4] = (WeaponTemplate)0x0;
  this[5] = (WeaponTemplate)0x0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0x40a00000;
  *(undefined4 *)(this + 0x34) = 0x41200000;
  *(undefined4 *)(this + 0x38) = 0x3dcccccd;
  pvVar1 = operator_new__(param_1 * 4);
  if (pvVar1 == (void *)0x0) {
    uVar5 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  iVar2 = 0;
  *(void **)(this + 0x3c) = pvVar1;
  if (0 < param_1) {
    do {
      *(undefined4 *)(*(int *)(this + 0x3c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return;
}

