// Original: searchBetweenCell
// Cleaned: searchBetweenCell
// Address: 0x0860F4C0


/* dice::bf::ai::StrategicMap::searchBetweenCell(dice::bf::ai::MapPos const&, bool, int, int) */

undefined1 __thiscall
dice::bf::ai::StrategicMap::searchBetweenCell
          (StrategicMap *this,MapPos *param_1,bool param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  undefined **local_11c [45];
  void *local_68;
  void *local_64;
  int local_60;
  int local_5c [4];
  uint local_4c [4];
  uint local_3c;
  int local_38;
  uint local_34;
  int local_2c;
  int local_28;
  int local_24;
  
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)local_11c);
  uVar5 = *(uint *)param_1;
  iVar2 = StrategicCell::getPositionX
                    ((StrategicCell *)
                     ((((*(int *)(param_1 + 8) >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f))
                      + ((int)uVar5 >> 6)) * 0x10 + *(int *)(this + 4)),param_3);
  uVar6 = *(uint *)(param_1 + 8);
  local_24 = StrategicCell::getPositionZ
                       ((StrategicCell *)
                        (((((int)uVar6 >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
                         (*(int *)param_1 >> 6)) * 0x10 + *(int *)(this + 4)),param_3);
  local_28 = param_3;
  local_24 = (uVar6 & 0xffffffc0) + local_24;
  local_38 = *(int *)(param_1 + 4);
  local_3c = (!param_2 - 1 & 0xffffffc0) + 0x40 + *(int *)param_1;
  uVar6 = local_3c & 0xffffffc0;
  local_34 = *(int *)(param_1 + 8) + 0x40 + (param_2 - 1 & 0xffffffc0);
  local_2c = (uVar5 & 0xffffffc0) + iVar2;
  iVar2 = StrategicCell::getPositionX
                    ((StrategicCell *)
                     (((((int)local_34 >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
                      ((int)local_3c >> 6)) * 0x10 + *(int *)(this + 4)),param_4);
  uVar5 = local_34 & 0xffffffc0;
  iVar3 = StrategicCell::getPositionZ
                    ((StrategicCell *)
                     (((((int)local_34 >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
                      ((int)local_3c >> 6)) * 0x10 + *(int *)(this + 4)),param_4);
  local_34 = uVar5 + iVar3;
  local_38 = param_4;
  local_4c[0] = *(uint *)param_1 & 0xffffffc0;
  local_4c[2] = *(uint *)(param_1 + 8) & 0xffffffc0;
  local_5c[0] = local_4c[0] + 0x80 + (!param_2 - 1 & 0xffffffc0);
  local_5c[2] = local_4c[2] + 0x80 + (param_2 - 1 & 0xffffffc0);
  local_4c[1] = 0;
  local_5c[1] = 0;
  local_3c = uVar6 + iVar2;
  AStarLocalSearch::initStrategic
            ((AStarLocalSearch *)local_11c,*(Vehicle **)(this + 0xc),(MapPos *)&local_2c,
             (MapPos *)&local_3c,(MapPos *)local_4c,(MapPos *)local_5c);
  uVar1 = AStar::search((AStar *)AStar::Strategic,(AStarType *)local_11c);
  local_11c[0] = &PTR__AStarLocalSearch_0870fea8;
  for (pvVar4 = local_68; pvVar4 != local_64; pvVar4 = (void *)((int)pvVar4 + 0x10)) {
  }
  iVar2 = local_60 - (int)local_68 >> 4;
  if (iVar2 != 0) {
    std::__default_alloc_template<true,0>::deallocate(local_68,iVar2 << 4);
  }
  AStarType::~AStarType((AStarType *)local_11c);
  return uVar1;
}

