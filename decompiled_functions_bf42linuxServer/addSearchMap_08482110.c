// Original: addSearchMap
// Cleaned: addSearchMap
// Address: 0x08482110


/* dice::bf::ai::AIPathfinding::addSearchMap(std::string const&, bool, float, float, float, float,
   float, bool, unsigned int, unsigned int) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::addSearchMap
          (AIPathfinding *this,string *param_1,bool param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,bool param_8,uint param_9,uint param_10)

{
  undefined4 *puVar1;
  LocalMapInfo *this_00;
  int iVar2;
  LocalMapInfo *local_160 [84];
  
  this_00 = operator_new(0x160);
  LocalMapInfo::LocalMapInfo
            (this_00,param_1,ref2::geom::terrainBase,param_2,param_3,param_4,param_5,param_6,param_7
             ,param_8,param_9,param_10);
  puVar1 = *(undefined4 **)(this + 0xc);
  if (puVar1 == *(undefined4 **)(this + 0x10)) {
    local_160[0] = this_00;
    std::
    vector<dice::bf::ai::AIPathfinding::LocalMapInfo*,std::allocator<dice::bf::ai::AIPathfinding::LocalMapInfo*>>
    ::_M_insert_aux((vector<dice::bf::ai::AIPathfinding::LocalMapInfo*,std::allocator<dice::bf::ai::AIPathfinding::LocalMapInfo*>>
                     *)(this + 8),*(undefined4 *)(this + 0xc),local_160,puVar1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = this_00;
      iVar2 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar2 + 4;
  }
  return 1;
}

