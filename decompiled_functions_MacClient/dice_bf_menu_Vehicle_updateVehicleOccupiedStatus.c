/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::updateVehicleOccupiedStatus
 * Entry: 0046bd08
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::updateVehicleOccupiedStatus(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::bf::menu::Vehicle::updateVehicleOccupiedStatus(Vehicle *this,IPlayerObject *param_1)

{
  int iVar1;
  int *piVar2;
  __tree_deleter *p_Var3;
  char cVar6;
  int iVar4;
  int *piVar5;
  int iVar7;
  int iVar8;
  IPlayerObject *pIStack0000001c;
  __tree_node_base *local_108;
  int local_104;
  __tree_node_base *local_100;
  __tree_node_base *local_fc;
  __base_value_compare *local_f8;
  __tree_node_base *local_f4;
  float *local_f0;
  undefined1 *local_ec;
  float *local_e8;
  undefined1 *local_e4;
  __base_value_compare *local_e0;
  __tree_node_base *local_dc;
  __base_value_compare *local_d8;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *local_d4;
  __tree_node_base *local_d0;
  __tree_node_base *local_cc;
  __tree_deleter *local_c8;
  allocator *local_c4;
  __tree_node_base **local_c0;
  __tree_node_base *local_bc;
  __tree_node_base *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int *local_a8;
  float *local_a4;
  float *local_a0;
  float *local_9c;
  float *local_98;
  float *local_94;
  __tree_node_base *local_90;
  float local_88 [2];
  undefined1 auStack_80 [4];
  float local_7c;
  float local_78 [2];
  undefined1 auStack_70 [4];
  float local_6c;
  __base_value_compare a_Stack_68 [4];
  __tree_node_base a_Stack_64 [4];
  __tree_node_base *local_60 [2];
  longlong local_58;
  longlong local_50;
  
  pIStack0000001c = param_1;
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  piVar2 = (int *)ref2::world::getRootParent((ICompositeObject *)pIStack0000001c);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5), piVar2 != (int *)0x0)) {
    p_Var3 = (__tree_deleter *)(**(code **)(*piVar2 + 0x40))();
    local_f8 = a_Stack_68;
    local_c4 = (allocator *)(p_Var3 + 8);
    local_e0 = local_f8;
    local_d8 = local_f8;
    local_d4 = (__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                *)local_f8;
    local_c8 = p_Var3;
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::__tree_deleter(local_f8,local_c4);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::copy(local_d4,p_Var3);
    for (iVar8 = 0; iVar8 < 10; iVar8 = iVar8 + 1) {
      meme::BfOccupiedVehicleData::setState(*(BfOccupiedVehicleData **)(this + 0x28),iVar8,0);
    }
    local_c0 = local_60;
    iVar8 = 0;
    local_d0 = local_60[0];
    local_f4 = local_60[0];
    local_108 = local_60[0];
    while (local_fc = a_Stack_64, local_dc = local_fc, local_cc = local_fc, local_90 = local_fc,
          local_108 != a_Stack_64) {
      local_bc = local_108 + 0xc;
      piVar2 = *(int **)(local_108 + 0x10);
      local_b8 = local_bc;
      cVar6 = (**(code **)(*piVar2 + 0x14))(piVar2);
      if (cVar6 == '\0') {
        iVar7 = 2;
      }
      else {
        iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2);
        iVar7 = 0;
        if ((iVar4 != 0) && (iVar1 != 0)) {
          if (iVar4 == iVar1) {
            iVar7 = 1;
          }
          else {
            local_b4 = *(int *)(iVar4 + 0x8c);
            local_b0 = *(int *)(iVar1 + 0x8c);
            if (local_b0 == local_b4) {
              local_ac = 3;
              iVar7 = local_ac;
            }
            else {
              local_ac = 4;
              iVar7 = local_ac;
            }
          }
        }
      }
      meme::BfOccupiedVehicleData::setState(*(BfOccupiedVehicleData **)(this + 0x28),iVar8,iVar7);
      local_104 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      if (local_104 != 0) {
        piVar2 = *(int **)(local_104 + 0x4c);
        local_a8 = piVar2;
        if (piVar2 == (int *)0x0) {
          std::
          __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
          ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                             *)a_Stack_68);
          return;
        }
        piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c4);
        if (piVar5 == (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c3);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x30))(local_78,piVar2);
            local_e8 = local_78;
            local_50 = (longlong)(int)local_78[0];
            *(int *)(this + iVar8 * 4 + 0x4c) = (int)local_78[0];
            local_98 = local_e8;
            (**(code **)(*piVar2 + 0x30))(auStack_70,piVar2);
            local_e4 = auStack_70;
            local_58 = (longlong)(int)local_6c;
            local_94 = &local_6c;
            *(int *)(this + iVar8 * 4 + 0x74) = (int)local_6c;
          }
        }
        else {
          (**(code **)(*piVar5 + 0x30))(local_88,piVar5);
          local_f0 = local_88;
          local_58 = (longlong)(int)local_88[0];
          *(int *)(this + iVar8 * 4 + 0x4c) = (int)local_88[0];
          local_a4 = local_f0;
          local_a0 = local_f0;
          (**(code **)(*piVar5 + 0x30))(auStack_80,piVar5);
          local_ec = auStack_80;
          local_50 = (longlong)(int)local_7c;
          local_9c = &local_7c;
          *(int *)(this + iVar8 * 4 + 0x74) = (int)local_7c;
        }
        if ((*(int *)(this + iVar8 * 4 + 0x4c) == 0) && (*(int *)(this + iVar8 * 4 + 0x74) == 0)) {
          meme::BfOccupiedVehicleData::setState(*(BfOccupiedVehicleData **)(this + 0x28),iVar8,0);
        }
      }
      local_100 = local_108;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_108);
      iVar8 = iVar8 + 1;
    }
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                       *)a_Stack_68);
  }
  return;
}


