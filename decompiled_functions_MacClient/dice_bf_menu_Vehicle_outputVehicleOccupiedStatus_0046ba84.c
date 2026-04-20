/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::outputVehicleOccupiedStatus
 * Entry: 0046ba84
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::outputVehicleOccupiedStatus(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::bf::menu::Vehicle::outputVehicleOccupiedStatus(Vehicle *this,IPlayerObject *param_1)

{
  int *piVar1;
  __tree_deleter *p_Var2;
  char cVar3;
  int iVar4;
  int iVar5;
  IPlayerObject *pIStack0000001c;
  __tree_node_base *local_d8;
  __tree_node_base *local_d4;
  __tree_node_base *local_d0;
  __base_value_compare *local_cc;
  __tree_node_base *local_c8;
  __base_value_compare *local_c4;
  __tree_node_base *local_c0;
  __base_value_compare *local_bc;
  __tree_node_base *local_b8;
  __tree_node_base *local_b4;
  string *local_b0;
  __tree_deleter *local_ac;
  allocator *local_a8;
  __tree_node_base *local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  byte *local_94;
  byte *local_90;
  byte *local_8c;
  __base_value_compare a_Stack_88 [4];
  __tree_node_base a_Stack_84 [4];
  __tree_node_base *local_80;
  string asStack_7c [12];
  menu amStack_70 [12];
  string asStack_64 [12];
  menu amStack_58 [88];
  
  pIStack0000001c = param_1;
  for (iVar4 = 0; iVar4 < 7; iVar4 = iVar4 + 1) {
    std::string::string(asStack_7c,"");
    local_b0 = asStack_7c;
    menu::set(amStack_70,*(Ref2System **)(this + 4),*(StringData **)(this + iVar4 * 4 + 0x118),
              local_b0);
    std::string::assign((string *)(this + iVar4 * 0xc + 0xa0),(string *)amStack_70);
    std::string::~string((string *)amStack_70);
    std::string::~string(asStack_7c);
  }
  piVar1 = (int *)ref2::world::getRootParent((ICompositeObject *)pIStack0000001c);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
    if (piVar1 != (int *)0x0) {
      iVar4 = 0;
      iVar5 = 0;
      p_Var2 = (__tree_deleter *)(**(code **)(*piVar1 + 0x40))();
      local_a8 = (allocator *)(p_Var2 + 8);
      local_cc = a_Stack_88;
      local_c4 = a_Stack_88;
      local_bc = a_Stack_88;
      local_ac = p_Var2;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::__tree_deleter(a_Stack_88,local_a8);
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::copy((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
              *)a_Stack_88,p_Var2);
      local_b8 = local_80;
      local_c8 = local_80;
      local_d8 = local_80;
      while( true ) {
        local_d0 = a_Stack_84;
        local_c0 = local_d0;
        local_b4 = local_d0;
        if (local_d8 == a_Stack_84) break;
        piVar1 = *(int **)(local_d8 + 0x10);
        local_a4 = local_d8 + 0xc;
        cVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
        if (cVar3 != '\0') {
          piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(piVar1);
          if (piVar1 != (int *)0x0) {
            local_a0 = (byte *)(**(code **)(*piVar1 + 0x1c))(piVar1);
            if ((longlong)(-(((ulonglong)*local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
              local_94 = *(byte **)(local_a0 + 8);
              local_90 = local_94;
            }
            else {
              local_98 = local_a0 + 1;
              local_9c = local_a0;
              local_90 = local_98;
            }
            local_8c = local_90;
            ref2::formatString((char *)asStack_64,"(%d) %s",iVar5 + 1,local_90);
            menu::set(amStack_58,*(Ref2System **)(this + 4),
                      *(StringData **)(this + iVar5 * 4 + 0x118),asStack_64);
            std::string::assign((string *)(this + iVar5 * 0xc + 0xa0),(string *)amStack_58);
            std::string::~string((string *)amStack_58);
            std::string::~string(asStack_64);
            iVar4 = iVar4 + 1;
          }
        }
        iVar5 = iVar5 + 1;
        local_d4 = local_d8;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_d8);
      }
      if (1 < iVar4) {
        this[0x9d] = (Vehicle)0x1;
      }
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                         *)a_Stack_88);
    }
  }
  return;
}


