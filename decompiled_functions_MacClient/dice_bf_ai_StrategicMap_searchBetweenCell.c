/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::searchBetweenCell
 * Entry: 00654f70
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::searchBetweenCell(dice::bf::ai::MapPos const&, __bool8, int, int) */

undefined8 __thiscall
dice::bf::ai::StrategicMap::searchBetweenCell
          (StrategicMap *this,uint *param_1,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar5;
  undefined8 uVar4;
  uint uVar6;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  uint local_f8 [3];
  int local_ec [3];
  undefined **local_e0 [45];
  __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
  a_Stack_2c [44];
  
  uVar2 = param_3 & 0xff;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)local_e0);
  local_f8[2] = param_1[2];
  local_f8[0] = *param_1;
  uVar6 = local_f8[2] + (param_3 & 0xff) * 0x40;
  iVar1 = *(int *)(this + 0xc) +
          ((((int)local_f8[2] >> 6) << (*(uint *)(this + 0x18) & 0x3f)) + ((int)local_f8[0] >> 6)) *
          0x10 + param_4 * 2;
  uVar3 = local_f8[0] + ((uint)(LZCOUNT(uVar2) << 1) & 0x3fc0);
  local_f8[2] = local_f8[2] & 0xffffffc0;
  local_108 = local_f8[2] + (*(byte *)(iVar1 + 5) & 0x3f);
  local_f8[0] = local_f8[0] & 0xffffffc0;
  local_110 = local_f8[0] + (*(byte *)(iVar1 + 4) & 0x3f);
  iVar5 = *(int *)(this + 0xc) +
          ((((int)uVar6 >> 6) << (*(uint *)(this + 0x18) & 0x3f)) + ((int)uVar3 >> 6)) * 0x10 +
          param_5 * 2;
  iVar1 = (int)(-uVar2 | uVar2) >> 0x1f;
  local_f8[1] = 0;
  local_ec[0] = local_f8[0] + (iVar1 + 2) * 0x40;
  local_ec[1] = 0;
  local_fc = (uVar6 & 0xffffffc0) + (*(byte *)(iVar5 + 5) & 0x3f);
  local_ec[2] = local_f8[2] + (1 - iVar1) * 0x40;
  local_104 = (uVar3 & 0xffffffc0) + (*(byte *)(iVar5 + 4) & 0x3f);
  local_10c = param_4;
  local_100 = param_5;
  AStarLocalSearch::initStrategic
            ((AStarLocalSearch *)local_e0,*(Vehicle **)(this + 0x14),(MapPos *)&local_110,
             (MapPos *)&local_104,(MapPos *)local_f8,(MapPos *)local_ec);
  uVar4 = AStar::search((AStar *)&AStar::Strategic,(AStarType *)local_e0);
  local_e0[0] = &PTR__AStarLocalSearch_00942738;
  std::
  __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
  ::~__vec_deleter(a_Stack_2c);
  return uVar4;
}


