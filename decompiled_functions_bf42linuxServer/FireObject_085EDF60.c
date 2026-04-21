// Original: FireObject
// Cleaned: FireObject
// Address: 0x085EDF60


/* dice::bf::ai::FireObject::FireObject(dice::ref2::Pos3, dice::ref2::Pos3, float*, bool, float,
   float) */

void __thiscall
dice::bf::ai::FireObject::FireObject
          (FireObject *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,FireObject param_9,
          undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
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
  iVar1 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 * 4);
  if (pvVar2 == (void *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar4,paVar5,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  iVar3 = 0;
  *(void **)(this + 4) = pvVar2;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*(int *)(this + 4) + iVar3 * 4) = *(undefined4 *)(param_8 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}

