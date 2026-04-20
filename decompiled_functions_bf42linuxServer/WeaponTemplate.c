// Original: WeaponTemplate
// Cleaned: WeaponTemplate
// Address: 0x085F67B0


/* dice::bf::ai::WeaponTemplate::WeaponTemplate(int) */

void __thiscall dice::bf::ai::WeaponTemplate::WeaponTemplate(WeaponTemplate *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 extraout_EDX;
  int iVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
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
  pvVar2 = operator_new__(param_1 * 4);
  if (pvVar2 == (void *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar4,paVar5,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  iVar3 = 0;
  *(void **)(this + 0x3c) = pvVar2;
  if (0 < param_1) {
    do {
      *(undefined4 *)(*(int *)(this + 0x3c) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return;
}

