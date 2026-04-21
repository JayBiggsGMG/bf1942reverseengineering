/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::LocalMapInfo::LocalMapInfo
 * Entry: 00729194
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::LocalMapInfo::LocalMapInfo(std::string const&,
   dice::ref2::geom::ITerrain*, __bool8, float, float, float, float, float, __bool8, unsigned int,
   unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::LocalMapInfo::LocalMapInfo
          (undefined8 param_1,undefined8 param_2,double param_3,double param_4,double param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,ulonglong param_9,
          undefined8 param_10,undefined8 param_11)

{
  float *pfVar1;
  LocalMap *pLVar2;
  LocalMap *pLVar3;
  undefined1 in_stack_0000003f;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  pfVar1 = (float *)FUN_007a44cc();
  *pfVar1 = (float)param_3;
  *(undefined1 *)(pfVar1 + 1) = in_stack_0000003f;
  _pLVar3 = _pLVar2;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)(pfVar1 + 2));
  pfVar1[0x33] = 0.0;
  pfVar1[0x34] = 1.469368e-39;
  pfVar1[0x35] = 1.43493e-42;
  pfVar1[0x36] = 1.12104e-44;
  pfVar1[0x37] = 1.43493e-42;
  pfVar1[0x32] = (float)&PTR__AStarStrategicSearch_00942764;
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_deleter
            ((__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(pfVar1 + 0x47));
  LocalMap::LocalMap(_pLVar3,param_2,pfVar1 + 0x4a,param_7,param_8,param_9 & 0xff,param_10,param_11,
                     in_stack_00000040,in_stack_00000044);
  pfVar1[0x45] = (float)param_4;
  pfVar1[0x46] = (float)param_5;
  FUN_007a4518();
  return;
}


