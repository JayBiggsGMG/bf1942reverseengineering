/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::traceAllObjects
 * Entry: 001cd338
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::traceAllObjects() */

undefined8 __thiscall dice::ref2::tool::RayTracer::traceAllObjects(RayTracer *this)

{
  __tree_node_base *p_Var1;
  float *pfVar2;
  __tree_deleter *p_Var3;
  int iVar4;
  int *piVar5;
  char cVar6;
  __tree_node_base *local_100;
  RayTracer *local_fc;
  RayTracer *local_f8;
  undefined4 local_f4;
  __tree_node_base a_Stack_f0 [4];
  __tree_node_base *local_ec;
  int *local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88 [24];
  float afStack_28 [10];
  
  abortLightMapRendering = '\0';
  p_Var3 = (__tree_deleter *)(**(code **)(*world::objectManager + 0xc4))();
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::__tree_deleter((__base_value_compare *)&local_f4,(allocator *)(p_Var3 + 8));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::copy((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          *)&local_f4,p_Var3);
  pfVar2 = local_88;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  do {
    *pfVar2 = 0.0;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2 = pfVar2 + 3;
  } while (pfVar2 != afStack_28);
  local_100 = local_ec;
  while( true ) {
    if (local_100 == a_Stack_f0) break;
    cVar6 = BaseTracer::convertObject
                      ((BaseTracer *)this,*(IObject **)(local_100 + 0x10),(Object *)&local_e8);
    p_Var1 = local_100;
    if (cVar6 == '\0') {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               *)&local_f4,p_Var1);
    }
    else {
      piVar5 = (int *)local_e8[0x17];
      if ((piVar5 == (int *)0x0) ||
         (iVar4 = (**(code **)(*piVar5 + 8))(piVar5,0xb99f8efc), iVar4 == 0)) {
        p_Var1 = local_100;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
        std::
        __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
        ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                 *)&local_f4,p_Var1);
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,0xb99f8efc);
        p_Var1 = local_100;
        if (piVar5 == (int *)0x0) {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_100);
          std::
          __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                   *)&local_f4,p_Var1);
        }
        else {
          cVar6 = (**(code **)(*piVar5 + 0xc))();
          p_Var1 = local_100;
          if (cVar6 == '\0') {
            std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                      (&local_100);
            std::
            __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
            ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)&local_f4,p_Var1);
          }
          else {
            piVar5 = (int *)local_e8[0x13];
            (**(code **)(*local_e8 + 0x28))();
            std::
            __tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
            ::find<std::string>((string *)&local_fc);
            if (local_fc == this + 0x24) {
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0x14))(piVar5);
                std::
                __tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
                ::find<std::string>((string *)&local_f8);
                if (local_f8 != this + 0x30) goto LAB_001cd560;
              }
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_100);
            }
            else {
LAB_001cd560:
              p_Var1 = local_100;
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_100);
              std::
              __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
              ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)&local_f4,p_Var1);
            }
          }
        }
      }
    }
  }
  traceObjectTotal = local_f4;
  traceObjectCount = 0;
  local_100 = local_ec;
  while( true ) {
    if (local_100 == a_Stack_f0) break;
    cVar6 = BaseTracer::convertObject
                      ((BaseTracer *)this,*(IObject **)(local_100 + 0x10),(Object *)&local_e8);
    if (cVar6 != '\0') {
      traceObject(this,(Object *)&local_e8);
    }
    traceObjectCount = traceObjectCount + 1;
    if (abortLightMapRendering != '\0') break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)&local_f4);
  return 1;
}


