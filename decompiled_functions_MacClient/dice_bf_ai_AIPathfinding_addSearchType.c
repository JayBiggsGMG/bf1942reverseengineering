/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::addSearchType
 * Entry: 00729800
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::addSearchType(std::string const&, unsigned int, unsigned int) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::addSearchType
          (AIPathfinding *this,string *param_1,uint param_2,uint param_3)

{
  LocalMapInfo *pLVar1;
  longlong lVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  VehicleInfo *local_30;
  VehicleInfo *local_2c;
  VehicleMapInfo *local_28;
  VehicleInfo *local_24 [9];
  
  lVar2 = (longlong)(int)this;
  if (param_2 < *(uint *)(this + 0xc)) {
    pLVar1 = *(LocalMapInfo **)(*(int *)(this + 8) + param_2 * 4);
    if (param_3 < *(uint *)(pLVar1 + 0x154)) {
      uVar3 = 0;
    }
    else {
      piVar5 = *(int **)(this + 0x14);
      piVar4 = piVar5 + *(int *)(this + 0x18);
      for (; (piVar5 != piVar4 &&
             ((param_2 != *(uint *)*piVar5 || (param_3 != ((uint *)*piVar5)[0x312a]))));
          piVar5 = piVar5 + 1) {
      }
      if (piVar5 == piVar4) {
        local_28 = operator_new(0xc5e0);
        if (local_28 != (VehicleMapInfo *)0x0) {
          VehicleMapInfo::VehicleMapInfo
                    (local_28,param_1,param_2,*(int *)(this + 0x24),pLVar1,param_3);
        }
        local_38 = (uint)local_38._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar2 + 0x14,&local_28,local_38);
        local_24[0] = operator_new(0x18);
        if (local_24[0] != (VehicleInfo *)0x0) {
          VehicleInfo::VehicleInfo
                    (local_24[0],param_1,
                     *(VehicleMapInfo **)(*(int *)(this + 0x14) + (*(int *)(this + 0x18) + -1) * 4))
          ;
        }
        local_34 = (uint)local_34._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar2 + 0x20,local_24,local_34);
        uVar3 = 1;
      }
      else {
        local_2c = operator_new(0x18);
        if (local_2c != (VehicleInfo *)0x0) {
          VehicleInfo::VehicleInfo(local_2c,param_1,(VehicleMapInfo *)*piVar5);
        }
        local_3c = (uint)local_3c._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar2 + 0x20,&local_2c,local_3c);
        uVar3 = 0;
      }
    }
  }
  else if (param_2 == 0xffffffff) {
    local_30 = operator_new(0x18);
    if (local_30 != (VehicleInfo *)0x0) {
      VehicleInfo::VehicleInfo(local_30,param_1,(VehicleMapInfo *)0x0);
    }
    local_40 = (uint)local_40._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar2 + 0x20,&local_30,local_40);
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


