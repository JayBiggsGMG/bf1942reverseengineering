// Original: botSetWaypoints_Patrol3d
// Cleaned: botSetWaypoints::Patrol3d
// Address: 0x08475DF0


/* dice::bf::ai::AIConsole::botSetWaypoints_Patrol3d(int, float, int, dice::ref2::Pos3,
   dice::ref2::Pos3, dice::ref2::Pos3) */

void dice::bf::ai::AIConsole::botSetWaypoints_Patrol3d
               (AIConsole *param_1,int param_2,float param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  WPAltitudePatrol *this;
  void *local_15c [4];
  undefined4 *local_14c;
  void *local_13c;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar1 != -1) {
    piVar2 = (int *)getBotFromId(param_1,param_2);
    if (piVar2 != (int *)0x0) {
      local_15c[0] = (void *)std::
                             __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
                             ::allocate(1);
      *(void **)local_15c[0] = local_15c[0];
      *(void **)((int)local_15c[0] + 4) = local_15c[0];
      if (0 < param_4) {
        local_13c = local_15c[0];
        local_14c = (undefined4 *)
                    std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                              ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c,
                               &stack0x00000014);
        *local_14c = local_13c;
        local_14c[1] = *(undefined4 *)((int)local_13c + 4);
        **(int **)((int)local_13c + 4) = (int)local_14c;
        *(undefined4 **)((int)local_13c + 4) = local_14c;
      }
      if (1 < param_4) {
        local_13c = local_15c[0];
        local_14c = (undefined4 *)
                    std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                              ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c,
                               &stack0x00000020);
        *local_14c = local_13c;
        local_14c[1] = *(undefined4 *)((int)local_13c + 4);
        **(int **)((int)local_13c + 4) = (int)local_14c;
        *(undefined4 **)((int)local_13c + 4) = local_14c;
      }
      if (2 < param_4) {
        local_13c = local_15c[0];
        local_14c = (undefined4 *)
                    std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                              ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c,
                               &stack0x0000002c);
        *local_14c = local_13c;
        local_14c[1] = *(undefined4 *)((int)local_13c + 4);
        **(int **)((int)local_13c + 4) = (int)local_14c;
        *(undefined4 **)((int)local_13c + 4) = local_14c;
      }
      this = operator_new(0x1c);
      WPAltitudePatrol::WPAltitudePatrol
                (this,param_3,10.0,(float)(param_4 + 1),100,(list *)local_15c);
      (**(code **)(*piVar2 + 0x44))(piVar2,this);
      std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
                ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)local_15c);
      std::__default_alloc_template<true,0>::deallocate(local_15c[0],0x14);
    }
  }
  return;
}

