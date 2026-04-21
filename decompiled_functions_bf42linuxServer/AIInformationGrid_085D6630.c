// Original: AIInformationGrid
// Cleaned: AIInformationGrid
// Address: 0x085D6630


/* dice::bf::ai::AIInformationGrid::AIInformationGrid(int, int, int, dice::ref2::Vec2,
   dice::ref2::Vec2) */

void __thiscall
dice::bf::ai::AIInformationGrid::AIInformationGrid
          (AIInformationGrid *this,undefined4 param_1,int param_2,int param_3,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  allocator *paVar1;
  undefined4 *puVar2;
  int *piVar3;
  int extraout_EDX;
  undefined1 *puVar4;
  allocator *paVar5;
  int iVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  *(undefined ***)this = &PTR_addInfo_0870e508;
  *(int *)(this + 8) = param_2;
  *(undefined4 *)(this + 4) = param_1;
  *(int *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined4 *)(this + 0x1c) = param_8;
  *(undefined4 *)(this + 0x28) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  param_2 = param_2 * param_3;
  *(undefined4 **)(this + 0x28) = puVar2;
  *(undefined4 *)(this + 0x2c) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
  *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
  *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  piVar3 = operator_new__(param_2 * 4 + 8);
  iVar6 = param_2 + 1;
  paVar1 = (allocator *)(piVar3 + 1);
  *piVar3 = iVar6;
  paVar5 = paVar1;
  for (; param_2 != -1; param_2 = param_2 + -1) {
    std::
    _List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
    ::_List_base(paVar5);
    iVar6 = extraout_EDX;
    paVar5 = paVar5 + 4;
  }
  if (paVar1 == (allocator *)0x0) {
    std::string::string(local_2c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar4,paVar5,iVar6);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_2c);
  }
  *(allocator **)(this + 0x24) = paVar1;
  return;
}

