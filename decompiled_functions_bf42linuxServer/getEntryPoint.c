// Original: getEntryPoint
// Cleaned: getEntryPoint
// Address: 0x083244B0


/* dice::ref2::world::getEntryPoint(dice::ref2::world::IPlayerControlObject*) */

int * dice::ref2::world::getEntryPoint(IPlayerControlObject *param_1)

{
  _List_node *p_Var1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  int *local_1c [4];
  
  local_1c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_1c[0] = (int)local_1c[0];
  uVar3 = IID_IObject;
  local_1c[0][1] = (int)local_1c[0];
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,uVar3,extraout_ECX,extraout_ECX);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x7c))(piVar4);
  do {
    while ((int *)*local_1c[0] == local_1c[0]) {
      if (piVar4 == (int *)0x0) {
        std::
        _List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
        ::clear((_List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                 *)local_1c);
        std::__default_alloc_template<true,0>::deallocate(local_1c[0],0xc);
        return (int *)0x0;
      }
LAB_083244ff:
      iVar5 = (**(code **)(*piVar4 + 8))(piVar4,IID_IEntryPointObject,param_1,param_1);
      if (iVar5 != 0) {
        std::
        _List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
        ::clear((_List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
                 *)local_1c);
        std::__default_alloc_template<true,0>::deallocate(local_1c[0],0xc);
        return piVar4;
      }
      iVar5 = (**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerControlObject,param_1,param_1);
      if (iVar5 == 0) {
        param_1 = (IPlayerControlObject *)(**(code **)(*piVar4 + 0x7c))(piVar4);
        piVar2 = local_1c[0];
        puVar6 = (undefined4 *)
                 std::
                 __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
                 ::allocate(1);
        if (puVar6 != (undefined4 *)0xfffffff8) {
          puVar6[2] = param_1;
        }
        *puVar6 = piVar2;
        puVar6[1] = piVar2[1];
        *(undefined4 **)piVar2[1] = puVar6;
        piVar2[1] = (int)puVar6;
      }
      piVar4 = (int *)piVar4[0x15];
    }
    if (piVar4 != (int *)0x0) goto LAB_083244ff;
    p_Var1 = (_List_node *)*local_1c[0];
    piVar4 = *(int **)(*local_1c[0] + 8);
    param_1 = *(IPlayerControlObject **)p_Var1;
    piVar2 = *(int **)(p_Var1 + 4);
    *(int **)(param_1 + 4) = piVar2;
    *piVar2 = (int)param_1;
    std::
    __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var1,1);
  } while( true );
}

