// Original: addPlugIn
// Cleaned: addPlugIn
// Address: 0x085E4900


/* dice::bf::ai::AITemplate::addPlugIn(dice::bf::ai::AITemplatePlugIn*) */

void __thiscall dice::bf::ai::AITemplate::addPlugIn(AITemplate *this,AITemplatePlugIn *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  undefined4 extraout_ECX;
  char *pcVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  char local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pcVar5 = "LcvpAI";
  std::string::compare((char *)(this + 0x1c));
  if (*(int *)this == 0) {
    pvVar4 = operator_new__(0x18);
    if (pvVar4 == (void *)0x0) {
      uVar8 = extraout_ECX;
      std::string::string(local_11c,"",local_12c);
      paVar7 = local_14c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar7);
      ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar6,paVar7,uVar8);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      pcVar5 = local_15c;
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_11c);
    }
    *(void **)this = pvVar4;
    iVar3 = 0;
    do {
      *(undefined4 *)(*(int *)this + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1,pcVar5);
  if (*(int *)(*(int *)this + iVar3 * 4) != 0) {
    iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    piVar1 = *(int **)(*(int *)this + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(AITemplatePlugIn **)(*(int *)this + iVar3 * 4) = param_1;
  bVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(uint *)(this + 4) = *(uint *)(this + 4) | 1 << (bVar2 & 0x1f);
  return;
}

