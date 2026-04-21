// Original: getStrategicCellInfoNoSearch
// Cleaned: getStrategicCellInfoNoSearch
// Address: 0x086101C0


/* dice::bf::ai::StrategicMap::getStrategicCellInfoNoSearch(dice::bf::ai::MapPos const&) */

int __thiscall
dice::bf::ai::StrategicMap::getStrategicCellInfoNoSearch(StrategicMap *this,MapPos *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  StrategicCell *this_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint in_stack_fffffd8c;
  uint uVar7;
  undefined **local_11c [45];
  Restriction *local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_4c;
  undefined4 local_48;
  int local_44;
  int local_3c [4];
  uint local_2c [7];
  
  iVar6 = 0;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)local_11c);
  uVar4 = *(uint *)param_1;
  local_48 = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  local_4c = uVar4;
  local_44 = iVar3;
  while( true ) {
    this_00 = (StrategicCell *)
              ((((iVar3 >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) + ((int)uVar4 >> 6)) *
               0x10 + *(int *)(this + 4));
    if ((0x10 << ((byte)iVar6 & 0x1f) & (uint)(byte)this_00[0xc]) != 0) {
      uVar5 = uVar4 & 0xffffffc0;
      uVar7 = uVar4;
      iVar3 = StrategicCell::getPositionX(this_00,iVar6);
      uVar1 = *(uint *)(param_1 + 8);
      local_54 = StrategicCell::getPositionZ
                           ((StrategicCell *)
                            (((((int)uVar1 >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
                             (*(int *)param_1 >> 6)) * 0x10 + *(int *)(this + 4)),iVar6);
      local_54 = (uVar1 & 0xffffffc0) + local_54;
      local_2c[0] = *(uint *)param_1 & 0xffffffc0;
      local_3c[0] = local_2c[0] + 0x40;
      local_2c[2] = *(uint *)(param_1 + 8) & 0xffffffc0;
      local_3c[2] = local_2c[2] + 0x40;
      local_2c[1] = 0;
      local_3c[1] = 0;
      local_5c = uVar5 + iVar3;
      local_58 = iVar6;
      AStarLocalSearch::initStrategic
                ((AStarLocalSearch *)local_11c,*(Vehicle **)(this + 0xc),(MapPos *)&local_4c,
                 (MapPos *)&local_5c,(MapPos *)local_2c,(MapPos *)local_3c);
      cVar2 = AStar::search((AStar *)AStar::Strategic,(AStarType *)local_11c);
      in_stack_fffffd8c = uVar4;
      if (cVar2 != '\0') {
        local_11c[0] = &PTR__AStarLocalSearch_0870fea8;
        std::__destroy_aux<dice::bf::ai::AStarLocalSearch::Restriction*>
                  (local_68,local_64,uVar4 & 0xffff0000,uVar7);
        std::
        __simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,std::__default_alloc_template<true,0>>
        ::deallocate(local_68,local_60 - (int)local_68 >> 4);
        AStarType::~AStarType((AStarType *)local_11c);
        return iVar6;
      }
    }
    iVar6 = iVar6 + 1;
    if (3 < iVar6) break;
    uVar4 = *(uint *)param_1;
    iVar3 = *(int *)(param_1 + 8);
  }
  local_11c[0] = &PTR__AStarLocalSearch_0870fea8;
  std::__destroy_aux<dice::bf::ai::AStarLocalSearch::Restriction*>
            (local_68,local_64,in_stack_fffffd8c & 0xffff0000);
  std::
  __simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,std::__default_alloc_template<true,0>>
  ::deallocate(local_68,local_60 - (int)local_68 >> 4);
  AStarType::~AStarType((AStarType *)local_11c);
  return -1;
}

