// Original: LocalMapInfo
// Cleaned: LocalMapInfo
// Address: 0x084815C0


/* dice::bf::ai::AIPathfinding::LocalMapInfo::LocalMapInfo(std::string const&,
   dice::ref2::geom::ITerrain*, bool, float, float, float, float, float, bool, unsigned int,
   unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::LocalMapInfo::LocalMapInfo
          (LocalMapInfo *this,string *param_1,ITerrain *param_2,bool param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,bool param_9,uint param_10,
          uint param_11)

{
  int iVar1;
  undefined4 uVar2;
  
  *(float *)this = param_6;
  this[4] = (LocalMapInfo)param_9;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)(this + 8));
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0x100000;
  *(undefined4 *)(this + 0xd4) = 0x400;
  *(undefined4 *)(this + 0xd8) = 8;
  *(undefined4 *)(this + 0xdc) = 0x400;
  *(undefined ***)(this + 200) = &PTR__AStarStrategicSearch_0870fee8;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
          allocate(1);
  iVar1 = MapPos::mSizeZInBits;
  *(undefined4 *)(this + 0x11c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x11c) + 4) = *(int *)(this + 0x11c);
  LocalMap::LocalMap((LocalMap *)(this + 0x120),param_1,param_2,param_3,param_4,param_5,param_10,
                     param_11,MapPos::mSizeXInBits,iVar1);
  *(float *)(this + 0x114) = param_7;
  *(float *)(this + 0x118) = param_8;
  return;
}

