// Original: categoryDistributeWithNoAreas
// Cleaned: categoryDistributeWithNoAreas
// Address: 0x0863AAF0


/* dice::bf::ai::SAI::categoryDistributeWithNoAreas(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

void __thiscall dice::bf::ai::SAI::categoryDistributeWithNoAreas(SAI *this,vector *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  int iVar3;
  int *piVar4;
  int *local_1b0;
  void *local_6c [4];
  int *local_5c [8];
  int *local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_2c = 0xffffffff;
  local_28 = 0;
  local_5c[0] = (int *)std::
                       __simple_alloc<std::_List_node<dice::bf::ai::(anonymous_namespace)::SquareInfo>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_5c[0] = (int)local_5c[0];
  local_5c[0][1] = (int)local_5c[0];
  local_6c[0] = (void *)std::
                        __simple_alloc<std::_List_node<dice::bf::ai::(anonymous_namespace)::SquareInfo>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *(void **)local_6c[0] = local_6c[0];
  *(void **)((int)local_6c[0] + 4) = local_6c[0];
  piVar4 = *(int **)(param_1 + 4);
  for (local_1b0 = *(int **)param_1; piVar1 = local_5c[0], local_1b0 != piVar4;
      local_1b0 = local_1b0 + 1) {
    if (*local_1b0 != 0) {
      local_28 = 0x3f800000;
      local_2c = *(undefined4 *)(*local_1b0 + 0xec);
      puVar2 = (undefined4 *)
               std::
               list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
               ::_M_create_node((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                                 *)local_5c,(SquareInfo *)&local_2c);
      *puVar2 = piVar1;
      puVar2[1] = piVar1[1];
      *(undefined4 **)piVar1[1] = puVar2;
      piVar1[1] = (int)puVar2;
      piVar4 = *(int **)(param_1 + 4);
    }
  }
  piVar4 = (int *)*local_5c[0];
  if ((piVar4 != local_5c[0]) && (local_3c = piVar4, piVar4 != local_5c[0])) {
    do {
      iVar3 = local_3c[2];
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      this_01 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(this_00,iVar3);
      if (this_01 != (AIStrategicObject *)0x0) {
        AIStrategicObject::setAttack(this_01,false,*(int *)(this + 0x1dc));
        iVar3 = AIStrategicObject::getAvailableBots(this_01,false,*(int *)(this + 0x1dc));
        if (0 < *(int *)(iVar3 + 4)) {
          (**(code **)(*(int *)this_01 + 0x50))
                    (this_01,*(int *)(iVar3 + 4),*(undefined4 *)(this + 0x1dc),
                     (SquareInfo *)&local_2c);
        }
        AIStrategicObject::setAttack(this_01,true,*(int *)(this + 0x1dc));
        iVar3 = AIStrategicObject::getAvailableBots(this_01,true,*(int *)(this + 0x1dc));
        if (0 < *(int *)(iVar3 + 4)) {
          (**(code **)(*(int *)this_01 + 0x50))
                    (this_01,*(int *)(iVar3 + 4),*(undefined4 *)(this + 0x1dc),
                     (SquareInfo *)&local_2c);
        }
      }
      local_3c = (int *)*local_3c;
    } while (local_3c != local_5c[0]);
  }
  std::
  _List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
  ::clear((_List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
           *)local_6c);
  std::__default_alloc_template<true,0>::deallocate(local_6c[0],0x10);
  std::
  _List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
  ::clear((_List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
           *)local_5c);
  std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x10);
  return;
}

