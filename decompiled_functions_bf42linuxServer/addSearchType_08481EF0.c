// Original: addSearchType
// Cleaned: addSearchType
// Address: 0x08481EF0


/* dice::bf::ai::AIPathfinding::addSearchType(std::string const&, unsigned int, unsigned int) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::addSearchType
          (AIPathfinding *this,string *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  LocalMapInfo *pLVar2;
  int *piVar3;
  int *piVar4;
  VehicleInfo *pVVar5;
  int iVar6;
  VehicleMapInfo *pVVar7;
  VehicleMapInfo *local_164;
  VehicleInfo *local_160 [84];
  
  if (param_2 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    pLVar2 = *(LocalMapInfo **)(*(int *)(this + 8) + param_2 * 4);
    if (param_3 < *(uint *)(pLVar2 + 0x144)) {
      return 0;
    }
    piVar4 = *(int **)(this + 0x14);
    do {
      piVar3 = piVar4;
      if (piVar3 == *(int **)(this + 0x18)) break;
      piVar4 = piVar3 + 1;
    } while ((*(uint *)*piVar3 != param_2) || (((uint *)*piVar3)[0x312a] != param_3));
    if (piVar3 == *(int **)(this + 0x18)) {
      pVVar7 = operator_new(0xc5d8);
      VehicleMapInfo::VehicleMapInfo
                (pVVar7,param_1,param_2,*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2,pLVar2,
                 param_3);
      puVar1 = *(undefined4 **)(this + 0x18);
      local_164 = pVVar7;
      if (puVar1 == *(undefined4 **)(this + 0x1c)) {
        std::
        vector<dice::bf::ai::AIPathfinding::VehicleMapInfo*,std::allocator<dice::bf::ai::AIPathfinding::VehicleMapInfo*>>
        ::_M_insert_aux((vector<dice::bf::ai::AIPathfinding::VehicleMapInfo*,std::allocator<dice::bf::ai::AIPathfinding::VehicleMapInfo*>>
                         *)(this + 0x14),*(undefined4 *)(this + 0x18),&local_164,puVar1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pVVar7;
        }
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 4;
      }
      pVVar5 = operator_new(0x10);
      VehicleInfo::VehicleInfo(pVVar5,param_1,*(VehicleMapInfo **)(*(int *)(this + 0x18) + -4));
      puVar1 = *(undefined4 **)(this + 0x24);
      if (puVar1 == *(undefined4 **)(this + 0x28)) {
        local_160[0] = pVVar5;
        std::
        vector<dice::bf::ai::AIPathfinding::VehicleInfo*,std::allocator<dice::bf::ai::AIPathfinding::VehicleInfo*>>
        ::_M_insert_aux((vector<dice::bf::ai::AIPathfinding::VehicleInfo*,std::allocator<dice::bf::ai::AIPathfinding::VehicleInfo*>>
                         *)(this + 0x20),*(undefined4 *)(this + 0x24),local_160,puVar1);
      }
      else {
        iVar6 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pVVar5;
          iVar6 = *(int *)(this + 0x24);
        }
        *(int *)(this + 0x24) = iVar6 + 4;
      }
      return 1;
    }
    pVVar5 = operator_new(0x10);
    pVVar7 = (VehicleMapInfo *)*piVar3;
  }
  else {
    if (param_2 != 0xffffffff) {
      return 0;
    }
    pVVar5 = operator_new(0x10);
    pVVar7 = (VehicleMapInfo *)0x0;
  }
  VehicleInfo::VehicleInfo(pVVar5,param_1,pVVar7);
  puVar1 = *(undefined4 **)(this + 0x24);
  if (puVar1 == *(undefined4 **)(this + 0x28)) {
    local_160[0] = pVVar5;
    std::
    vector<dice::bf::ai::AIPathfinding::VehicleInfo*,std::allocator<dice::bf::ai::AIPathfinding::VehicleInfo*>>
    ::_M_insert_aux((vector<dice::bf::ai::AIPathfinding::VehicleInfo*,std::allocator<dice::bf::ai::AIPathfinding::VehicleInfo*>>
                     *)(this + 0x20),*(undefined4 *)(this + 0x24),local_160,puVar1);
  }
  else {
    iVar6 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = pVVar5;
      iVar6 = *(int *)(this + 0x24);
    }
    *(int *)(this + 0x24) = iVar6 + 4;
  }
  return 0;
}

