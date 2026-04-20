/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::getAllInformation
 * Entry: 0066f48c
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::getAllInformation(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::bf::ai::IAIInformationGridPredicate*,
   dice::bf::ai::IAIInformationGridPredicate*) */

void __thiscall
dice::bf::ai::AIInformationGrid::getAllInformation
          (AIInformationGrid *this,vector *param_1,IAIInformationGridPredicate *param_2,
          IAIInformationGridPredicate *param_3)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint local_40;
  AIInformationGrid *local_3c;
  AIInformationGrid *local_38;
  AIInformationGrid *local_34 [13];
  
  local_3c = *(AIInformationGrid **)(this + 0x30);
LAB_0066f6dc:
  do {
    if (local_3c == this + 0x2c) {
      return;
    }
    if ((param_2 != (IAIInformationGridPredicate *)0x0) ||
       (param_3 != (IAIInformationGridPredicate *)0x0)) {
      uVar1 = *(uint *)(local_3c + 0xc);
      if (((uVar1 & 0xffff) == 0) ||
         (piVar3 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(piVar3 + 1))) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar3;
      }
      if (iVar5 == 0) {
        removeElementFromCells(this,uVar1,*(InfoInfo **)(local_3c + 0x10));
        pvVar2 = *(void **)(local_3c + 0x10);
        if (pvVar2 != (void *)0x0) {
          if (InfoInfo::s_pool == 0x10) {
            if (DAT_00a9634c == (int *)0x0) {
              DAT_00a9634c = (int *)((int)pvVar2 + -4);
              DAT_00a96350 = DAT_00a9634c;
            }
            else {
              *DAT_00a96350 = (int)pvVar2 + -4;
              DAT_00a96350 = (int *)*DAT_00a96350;
            }
            *DAT_00a96350 = 0;
          }
          else {
            operator_delete(pvVar2);
          }
        }
        local_38 = local_3c;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_38);
        std::
        __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                 *)(this + 0x28),local_3c);
        local_3c = local_38;
        goto LAB_0066f6dc;
      }
      if ((param_3 != (IAIInformationGridPredicate *)0x0) &&
         (cVar4 = (*(code *)**(undefined4 **)param_3)(param_3,iVar5), cVar4 != '\0')) {
        removeElementFromCells(this,*(uint *)(local_3c + 0xc),*(InfoInfo **)(local_3c + 0x10));
        pvVar2 = *(void **)(local_3c + 0x10);
        if (pvVar2 != (void *)0x0) {
          if (InfoInfo::s_pool == 0x10) {
            if (DAT_00a9634c == (int *)0x0) {
              DAT_00a9634c = (int *)((int)pvVar2 + -4);
              DAT_00a96350 = DAT_00a9634c;
            }
            else {
              *DAT_00a96350 = (int)pvVar2 + -4;
              DAT_00a96350 = (int *)*DAT_00a96350;
            }
            *DAT_00a96350 = 0;
          }
          else {
            operator_delete(pvVar2);
          }
        }
        local_34[0] = local_3c;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)local_34);
        std::
        __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                 *)(this + 0x28),local_3c);
        local_3c = local_34[0];
        goto LAB_0066f6dc;
      }
      if ((param_2 != (IAIInformationGridPredicate *)0x0) &&
         (cVar4 = (*(code *)**(undefined4 **)param_2)(param_2,iVar5), cVar4 == '\0')) {
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_3c);
        goto LAB_0066f6dc;
      }
    }
    local_40 = local_40 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_1,local_3c + 0xc,local_40);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_3c);
  } while( true );
}


