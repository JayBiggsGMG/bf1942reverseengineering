/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::addSearchMap
 * Entry: 007299d0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::addSearchMap(std::string const&, __bool8, float, float, float,
   float, float, __bool8, unsigned int, unsigned int) */

void dice::bf::ai::AIPathfinding::addSearchMap
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,ulonglong param_8)

{
  longlong lVar1;
  LocalMapInfo *pLVar2;
  LocalMapInfo *pLVar3;
  uint local_60;
  void *local_5c [23];
  
  lVar1 = FUN_007a44c8();
  _pLVar3 = _pLVar2;
  local_5c[0] = operator_new(0x170);
  if (local_5c[0] != (void *)0x0) {
    LocalMapInfo::LocalMapInfo
              (_pLVar3,param_2,param_3,param_4,param_5,local_5c[0],param_7,ref2::geom::terrainBase,
               param_8 & 0xff);
  }
  local_60 = (uint)local_60._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 8,local_5c,local_60);
  FUN_007a4514(1);
  return;
}


