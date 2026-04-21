// Original: FireObject
// Cleaned: FireObject
// Address: 0x085EDE10


/* dice::bf::ai::FireObject::FireObject(dice::ref2::Pos3, dice::ref2::Pos3, float*, bool, float,
   float) */

void __thiscall
dice::bf::ai::FireObject::FireObject
          (FireObject *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,FireObject param_9,
          undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *this = param_9;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x14) = param_5;
  *(undefined4 *)(this + 0x18) = param_6;
  *(undefined4 *)(this + 0x1c) = param_7;
  *(undefined4 *)(this + 0x20) = param_10;
  *(undefined4 *)(this + 0x24) = param_11;
  iVar2 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
  pvVar3 = operator_new__(iVar2 * 4);
  if (pvVar3 == (void *)0x0) {
    uVar7 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  iVar4 = 0;
  *(void **)(this + 4) = pvVar3;
  if (0 < iVar2) {
    do {
      *(undefined4 *)(*(int *)(this + 4) + iVar4 * 4) = *(undefined4 *)(param_8 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}

