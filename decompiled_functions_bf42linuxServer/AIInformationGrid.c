// Original: AIInformationGrid
// Cleaned: AIInformationGrid
// Address: 0x085D6490


/* dice::bf::ai::AIInformationGrid::AIInformationGrid(int, int, int, dice::ref2::Vec2,
   dice::ref2::Vec2) */

void __thiscall
dice::bf::ai::AIInformationGrid::AIInformationGrid
          (AIInformationGrid *this,undefined4 param_1,int param_2,int param_3,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  int iVar8;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  *(undefined4 *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(undefined ***)this = &PTR_addInfo_0870e508;
  *(int *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined4 *)(this + 0x1c) = param_8;
  *(undefined4 *)(this + 0x28) = 0;
  puVar2 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x28) = puVar2;
  *(undefined4 *)(this + 0x2c) = 0;
  *puVar2 = 0;
  param_2 = param_2 * param_3;
  *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
  *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
  *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  piVar3 = operator_new__(param_2 * 4 + 8);
  piVar1 = piVar3 + 1;
  iVar8 = param_2 + 1;
  *piVar3 = iVar8;
  piVar3 = piVar1;
  for (; param_2 != -1; param_2 = param_2 + -1) {
    uVar5 = std::__default_alloc_template<true,0>::allocate(0x10);
    iVar8 = (int)((ulonglong)uVar5 >> 0x20);
    iVar4 = (int)uVar5;
    *piVar3 = iVar4;
    *(int *)iVar4 = iVar4;
    iVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    *(int *)(iVar4 + 4) = iVar4;
  }
  if (piVar1 == (int *)0x0) {
    std::string::string(local_2c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar6,paVar7,iVar8);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar3 = (int *)(local_13c[0] + -4);
    iVar8 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_2c);
  }
  *(int **)(this + 0x24) = piVar1;
  return;
}

